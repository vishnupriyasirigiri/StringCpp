#include<iostream>
#include<cstring>
using namespace std;
class str{
    char *s;
    friend istream& operator >>(istream&, str&);
    friend ostream& operator <<(ostream&, const str&);
    friend int my_strlen(const str&);
    friend str& my_strcpy(str&,const str&);
    friend str& my_strncpy(str&,const str&,int);
    friend int my_strcmp(const str&,const str&);
    friend int my_strncmp(const str&,const str&,int);
    friend str& my_strcat(str&,const str&);
    friend str& my_strncat(str&,const str&,int);
    friend str& my_strrev(str&);
    friend str& my_strupr(str&);
    friend str& my_strlwr(str&);
    friend int my_strchr(const str&,char);
    friend int my_strrchr(const str&,char);
    friend int my_strstr(const str&,const char*);
    public:
    str(){
       s=nullptr;  
    }
    str(const char *p){
        int len=0,i;
        while(p[len]) len++;
        s=new char[len+1];
        for(i=0;p[i];i++) s[i]=p[i];
        s[i]='\0';
    }
    str(const str &ptr){
        if(ptr.s==nullptr){
            s=nullptr;
        }else{
            int len=0,i;
            while(ptr.s[len]) len++;
            s=new char[len+1];
            for(i=0;ptr.s[i];i++) s[i]=ptr.s[i];
            s[i]='\0';
        }
    }
    ~str(){
        delete[]s;
    }
    str& operator=(const str &t)
    {
        if(this==&t) return *this;
        delete[] s;
        s=nullptr;
        if(t.s==nullptr) return *this;
        int len=0,i;
        while(t.s[len]) len++;
        s=new char[len+1];
        for(i=0;t.s[i];i++)
            s[i]=t.s[i];
        s[i]='\0';
        return *this;
    }
    str operator +(const str&t){
        if(s==nullptr && t.s==nullptr)
            return str("");
        if(s==nullptr)
            return str(t.s);
        if(t.s==nullptr)
            return str(s);
        str a;
        int len=strlen(s)+strlen(t.s)+1,i;
        a.s=new char[len];
        for(i=0;s[i];i++)
            a.s[i]=s[i];
        for(int j=0;t.s[j];j++,i++)
            a.s[i]=t.s[j];
        a.s[i]='\0';
        return a;
    }
    char& operator [](int i){
        return s[i];
    }
    bool operator ==(const str &t) const{
        int i=0;
        if(s==nullptr && t.s==nullptr)
            return true;
        if(s==nullptr || t.s==nullptr)
            return false;
        while(s[i] && t.s[i]){
            if(s[i]!=t.s[i])
                return false;
            i++;
        }
        return s[i]==t.s[i];
    }
    bool operator !=(const str &t)const{
        return !(*this == t);
    }
    bool operator <(const str &t)const{
        const char *a=s;
        const char *b=t.s;

        if(a==nullptr) a="";
        if(b==nullptr) b="";
        int i=0;
        while(a[i] && b[i]){
            if(a[i]<b[i])
                return true;
            if(a[i]>b[i])
                return false;
            i++;
        }
        return a[i]<b[i];
    }
    bool operator >(const str &t)const{
        return t < *this;
    }
    bool operator <=(const str &t)const{
        return !(*this > t);
    }
    bool operator >=(const str &t)const{
        return !(*this < t);
    }

};
istream& operator >>(istream &in, str &obj){
    delete []obj.s;
    obj.s=new char[1000];
    in>>obj.s;
    return in;
}
ostream& operator <<(ostream &out, const str &obj){
    out << obj.s;
    return out;
}
str& my_strcpy(str&d,const str&s){
    int l=0,i=0;
    if(s.s) while(s.s[l]) l++;
    char*p=new char[l+1];
    for(i=0;i<l;i++) p[i]=s.s[i];
    p[i]='\0';
    delete[]d.s;
    d.s=p;
    return d;
}

str& my_strncpy(str&d,const str&s,int n){
    int l=0,i=0;
    if(s.s) while(s.s[l]&&l<n) l++;
    char*p=new char[l+1];
    for(i=0;i<l;i++) p[i]=s.s[i];
    p[i]='\0';

    delete[]d.s;
    d.s=p;
    return d;
}
int my_strcmp(const str&a,const str&b){
    const char*x=a.s?a.s:"";
    const char*y=b.s?b.s:"";
    int i=0;
    while(x[i]&&y[i]){
        if(x[i]!=y[i]) return x[i]-y[i];
        i++;
    }
    return x[i]-y[i];
}

int my_strncmp(const str&a,const str&b,int n){
    const char*x=a.s?a.s:"";
    const char*y=b.s?b.s:"";
    int i=0;

    while(i<n&&x[i]&&y[i]){
        if(x[i]!=y[i]) return x[i]-y[i];
        i++;
    }
    if(i==n) return 0;
    return x[i]-y[i];
}
str& my_strcat(str&d,const str&s){
    int l=0,n=0,i=0;
    if(d.s) while(d.s[l]) l++;
    if(s.s) while(s.s[n]) n++;
    char*p=new char[l+n+1];
    for(i=0;i<l;i++) p[i]=d.s[i];
    for(int j=0;j<n;j++,i++) p[i]=s.s[j];
    p[i]='\0';
    delete[]d.s;
    d.s=p;
    return d;
}
str& my_strncat(str &d,const str&s,int n){
    int l=0,k=0,i=0;
    if(d.s) while(d.s[l]) l++;
    if(s.s) while(s.s[k]&&k<n) k++;
    char*p=new char[l+k+1];
    for(i=0;i<l;i++) p[i]=d.s[i];
    for(int j=0;j<k;j++,i++) p[i]=s.s[j];
    p[i]='\0';
    delete[]d.s;
    d.s=p;
    return d;
}
str& my_strrev(str &m){
    if(!m.s) return m;
    int l=0;
    while(m.s[l]) l++;
    for(int i=0,j=l-1;i<j;i++,j--){
        char t=m.s[i];
        m.s[i]=m.s[j];
        m.s[j]=t;
    }
    return m;
}
str& my_strupr(str&m){
    if(!m.s) return m;
    for(int i=0;m.s[i];i++)
        if(m.s[i]>='a'&&m.s[i]<='z')
            m.s[i]-=32;
    return m;
}
str& my_strlwr(str&m){
    if(!m.s) return m;
    for(int i=0;m.s[i];i++)
        if(m.s[i]>='A'&&m.s[i]<='Z')
            m.s[i]+=32;
    return m;
}
int my_strchr(const str&m,char ch){
    if(!m.s) return -1;
    for(int i=0;m.s[i];i++)
        if(m.s[i]==ch) return i;
    return -1;
}
int my_strrchr(const str&m,char ch){
    if(!m.s) return -1;
    int p=-1;
    for(int i=0;m.s[i];i++)
        if(m.s[i]==ch) p=i;
    return p;
}
int my_strstr(const str&m,const char*s){
    if(!m.s||!s) return -1;
    if(s[0]=='\0') return 0;
    for(int i=0;m.s[i];i++){
        int j=0;
        while(s[j]&&m.s[i+j]==s[j]) j++;
        if(s[j]=='\0') return i;
    }
    return -1;
}
int my_strlen(const str &s1){
    int len=0;
    if(s1.s==nullptr) return 0;
    while(s1.s[len]) len++;
    return len;
}
int main(){
    str s1,s2("hello"),s3(s2),s4=s2,s5;
    
    cout<<"Enter s1:"<<endl;
    cin>>s1; //extraction op
    s5=s1; //= op
    s4=s1+s2;//+ op

    cout<<"s1:"<<s1<<endl;
    cout<<"s2:"<<s2<<endl;
    cout<<"s3:"<<s3<<endl;
    cout<<"s4:";
    for(int i=0;s4[i];i++)//sucscript operator
    cout<<s4[i];
    cout<<endl;
    cout<<"s5:"<<s5<<endl;

    cout<<"---Comparison Operators---"<<endl;
    cout<<"s1==s2:"<<(s1==s2)<<endl;
    cout<<"s1!=s2:"<<(s1!=s2)<<endl;
    cout<<"s1<s2:"<<(s1<s2)<<endl;
    cout<<"s1>s2:"<<(s1>s2)<<endl;
    cout<<"s1<=s2:"<<(s1<=s2)<<endl;
    cout<<"s1>=s2:"<<(s1>=s2)<<endl;

    cout<<"--- String Functions ---"<<endl;
    my_strcpy(s5,s2);
    cout<<"my_strcpy(s2 into s5):"<<s5<<endl;

    my_strncpy(s5,s2,3);
    cout<<"my_strncpy(3)(s2 int s5):"<<s5<<endl;

    my_strcat(s5,s2);
    cout<<"my_strcat:(s2 added to s5):"<<s5<<endl;

    my_strncat(s5,s2,2);
    cout<<"my_strncat(2)(2 chars of s2 added to s5):"<<s5<<endl;

    cout<<"my_strcmp(s1,s2):"<<my_strcmp(s1,s2)<<endl;
    cout<<"my_strncmp(3):"<<my_strncmp(s1,s2,3)<<endl;

    my_strrev(s5);
    cout<<"my_strrev(s5):"<<s5<<endl;

    my_strupr(s5);
    cout<<"my_strupr(s5):"<<s5<<endl;

    my_strlwr(s5);
    cout<<"my_strlwr(s5):"<<s5<<endl;
    
    cout<<"my_strchr('l') index in s2:"<<my_strchr(s2,'l')<<endl;
    cout<<"my_strrchr('o') index in s2:"<<my_strrchr(s2,'o')<<endl;
    cout<<"my_strstr() index in s2:"<<my_strstr(s2,"hell")<<endl;
    cout<<"my_strlen(s2):"<<my_strlen(s2)<<endl;
}