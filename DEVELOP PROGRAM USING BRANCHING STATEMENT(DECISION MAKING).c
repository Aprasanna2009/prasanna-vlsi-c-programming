#include &lt;stdio.h&gt;
int main()
{
int a, b, choice, res;
printf(&quot;===== BRANCHING STATEMENTS =====\n&quot;);
printf(&quot;Enter the first number: &quot;);
scanf(&quot;%d&quot;, &amp;a);
printf(&quot;Enter the second number: &quot;);
scanf(&quot;%d&quot;, &amp;b);
printf(&quot;\n----- MENU \n&quot;);
printf(&quot;1. Check Positive, Negative or Zero\n&quot;);
printf(&quot;2. Check Even or Odd\n&quot;);
printf(&quot;3. Find Largest of Two Numbers\n&quot;);
printf(&quot;4. Check Divisibility by 5\n&quot;);
printf(&quot;\nEnter your choice: &quot;);
scanf(&quot;%d&quot;, &amp;choice);
printf(&quot;\n----- RESULT \n&quot;);
switch(choice)
{
case 1:
if(a &gt; 0)
printf(&quot;%d is Positive&quot;, a);
else if(a &lt; 0)
printf(&quot;%d is Negative&quot;, a);
else
printf(&quot;%d is Zero&quot;, a);
break;
case 2:
if(a % 2 == 0)
printf(&quot;%d is Even&quot;, a);
else
printf(&quot;%d is Odd&quot;, a);
break;
case 3:
if(a &gt; b)
{
res = a;
printf(&quot;%d is the Largest Number&quot;, res);
}
else if(b &gt; a)
{
res = b;
printf(&quot;%d is the Largest Number&quot;, res);
}
else
{
printf(&quot;Both numbers are Equal&quot;);
}
break;
case 4:
if(a % 5 == 0)
printf(&quot;%d is Divisible by 5&quot;, a);
else
printf(&quot;%d is Not Divisible by 5&quot;, a);
break;
default:
printf(&quot;Invalid choice.&quot;);
}
return 0;
}

