/*userdefined string data type*/
#include<iostream>
#include<string.h>
using namespace std;
class STRING
{
	char *p;
	public:
	STRING()
	{
		//p=0;
		//p=new char[strlen(s)+1];
		cout<<"default"<<endl;
	}
	STRING(const char *s)
	{
		cout<<"paramet"<<endl;
		p=new char[strlen(s)+1];
		strcpy(p,s);
	}
	STRING operator=(STRING s)
	{
		cout<<"=overload"<<endl;

		p=new char[strlen(s.p)+1];
		strcpy(p,s.p);

		return p;
	}
STRING operator +(STRING s2)
{
STRING s3;
cout<<"+operload"<<endl;
s3.p=new char[strlen(p)+strlen(s2.p)+1];
strcpy(s3.p,p);
strcat(s3.p,s2.p);
return s3.p ;
}
bool operator >(STRING s2)
{
if(strcmp(p,s2.p)>0)
return true;
else
return false;
}
bool operator >=(STRING s2)
{
if(strcmp(p,s2.p)>0)
return 1;
else if(strcmp(p,s2.p)==0)
return 1;
else 
return 0;
}
bool operator <(STRING s2)
{
if(strcmp(p,s2.p)<0)
return true;
else
return false;
}
bool operator <=(STRING s2)
{
if(strcmp(p,s2.p)<0)
return 1;
else if(strcmp(p,s2.p)==0)
return 1;
else 
return 0;
}
bool operator ==(STRING s2)
{
if(strcmp(p,s2.p)==0)
return 1;
else return 0;
}
void getdata()
{
cout<<"getdata"<<endl;
cout<<p<<endl;
}
bool operator !=(STRING s2)
{
if(strcmp(p,s2.p)!=0)
return 1;
else 
return 0;
}
friend int strlen(STRING ); 
friend bool strncmp(STRING,STRING ,int ); 
friend bool strcmp(STRING,STRING ); 
friend void strcpy(STRING ,STRING&);
friend void strncpy(STRING ,STRING&,int );
friend void strtoggle(STRING);
friend char* strstr(STRING ,const char *);
friend char *strcat(STRING,STRING);
friend char* strncat(STRING,STRING,int);
friend char* strchr(STRING,char );
friend char* strrchr(STRING,char );
friend void strrev(STRING );
friend void strnrev(STRING,int );
friend void strupr(STRING );
friend void strlwr(STRING );
friend istream& operator>>(istream &,STRING& );
friend ostream& operator<<(ostream &,STRING& );
};
istream& operator>>(istream &in,STRING &t)
{
t.p=new char[20];
cout<<">>operator overload"<<endl;
in>>t.p;
return cin;
}
ostream& operator<<(ostream &out,STRING &t)
{
//t.p=new char[20];
cout<<"<<operator overload"<<endl;
out<<t.p;
return cout;
}


char *strchr(STRING s1,char ch)
{
while(*s1.p)
{
if(*s1.p==ch)

return s1.p;
s1.p++;
}

}
char *strrchr(STRING s1,char ch)
{
char *p=s1.p;
for(;*s1.p;s1.p++);
s1.p=s1.p-1;
while(s1.p>p)
{
if(*s1.p==ch)

return s1.p;
s1.p--;
}

}
char *strcat(STRING s1,STRING s2)
{
char *p=s1.p;
for(;*s1.p;s1.p++);
while(*s2.p)
{
*s1.p=*s2.p;
s1.p++;
s2.p++;

}
return p;
}
char *strncat(STRING s1,STRING s2,int n)
{
char *p=s1.p,i=0;
for(;*s1.p;s1.p++);
while(i<n)
{
*s1.p=*s2.p;
s1.p++;
s2.p++;
i++;
}
return p;
}


void strupr(STRING s1)
{
while(*s1.p)
{
*s1.p=*s1.p-32;
s1.p++;
}

}
void strlwr(STRING s1)
{
while(*s1.p)
{
*s1.p=*s1.p+32;
s1.p++;
}
}
void strrev(STRING s1)
{
char *p=s1.p,t;
for(;*p;p++);
p=p-1;
while(s1.p<p)
{
t=*s1.p;
*s1.p=*p;
*p=t;
p--;
s1.p++;

}
}
void strnrev(STRING s1,int n)
{
char *p=s1.p,t,i=1;
for(;*p;p++);
p=p-1;
while(i<n)
{
t=*s1.p;
*s1.p=*p;
*p=t;
p--;
s1.p++;
i++;
n--;
}
}
char *strstr(STRING s1,const char* s)
{
//char *p=new char[strlen(s1.p)+1];
//strcpy(p,s1.p);
char *p=s1.p;
const char *q=s;
char *t;
while(*p)
{
if(*p==*q)
{
t=p;
for(;*q;q++,p++)
if(*p!=*q)
break;
if(*q=='\0')
return t; 
}
p++;
q=s;
}
}
void strcpy(STRING s1,STRING& s2)
{
cout<<"cpoy"<<endl;
//char *p=s2.p;
s2.p=new char[strlen(s1.p)+1];
char *p=s2.p;
while(*s1.p)
{
*p=*s1.p;
p++;
s1.p++;
}
}
void strncpy(STRING s1,STRING &s2,int n)
{
cout<<"cpoy"<<endl;
//char *p=s2.p;
s2.p=new char[strlen(s1.p)+1];
char *p=s2.p,i=0;
while(i<n)
{
*p=*s1.p;
p++;
s1.p++;
i++;
}
cout<<p<<endl;
}
int strlen(STRING s)
{
int l=0;
while(*s.p)
{
l++;
s.p++;
}
return l;
}
void strtoggle(STRING s1)
{
char *s=s1.p;
cout<<"strtoggle"<<endl;
while(*s)
{
*s=*s^32;
s++;
}
//cout<<s1.p;

}
bool strncmp(STRING s1,STRING s2,int n)
{
int i=0;
for(i=0;i<n;i++,s1.p++,s2.p++)
{
if(*s1.p!=*s2.p)
break;
}
if(i==n)
return 1;
else return 0;
}
bool strcmp(STRING s1,STRING s2)
{
cout<<"compare"<<endl;
for(;*s1.p&&*s2.p;s1.p++,s2.p++)
{
if(*s1.p!=*s2.p)
break;
}
if(*s1.p==*s2.p)
return 1;
else return 0;
}

int main()
{
	STRING s1("hello");
STRING s2,s3;
cin>>s1;
cout<<s1;
s1.getdata();
	s2=s1;
s1.getdata();
	s3=s1+s2;
s3.getdata();
bool i=s1>s2;
bool j=s1>=s2;
bool k=s1==s2;
bool l=s1<s2;
bool m1=s1<=s2;
bool m=s1!=s2;
cout<<i<<endl;
cout<<j<<endl;
cout<<k<<endl;
cout<<strlen(s1)<<endl;
strcpy(s1,s2);
cout<<strcmp(s1,s2)<<endl;
strcpy(s1,s2);
s1.getdata();
strtoggle(s1);
char *a;
a=strstr(s1,"llo");
cout<<a;

strnrev(s1,3);
strrev(s1);
s1.getdata();

strupr(s1);
a=strcat(s1,s2);
a=strncat(s1,s2,2);
cout<<a;
strncpy(s1,s2,2);
a=strchr(s1,'l');
//cout<<*a;
s2.getdata();
}
