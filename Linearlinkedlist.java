import java.util.Scanner;

class Node 
{ 
    int data;
    Node next;
}

public class Linearlinkedlist
{

    public void insert(int val,head)
    {
        if(head==NULL)
            head=newNode;
        else
        {
            while(temp!=NULL)
                head=head.next;
        }
    }
    public static void main(String[] args) {
        Node head,temp,tail;
        head = new Node();
        temp = new Node();
        tail = new Node();

        System.out.println("\t\t\t\t***Main Block***\t\t\t\t");
        System.out.println("\n\t\t1) press 1 to create a linked list\n\t\t2) press 2 to insert an element\n\t\t3) press 3 to delete an element\n\t\t4) press 4 to sort\n\t\t5) press 5 to display\n");
        Scanner sc=new Scanner(System.in);
        int n=sc.nextInt();
    }    
}