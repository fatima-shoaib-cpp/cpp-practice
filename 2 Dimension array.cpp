/*#include<iostream>
using namespace std;
#define n 3
//function prototypes
void inputMatrix2D(int matrix[n][n], char tag);
void showMatrix2D(int matrix[n][n], char tag);
void addMatrix2D(int matrixA[n][n], int matrixB[n][n], int matrixC[n][n]);
//main function
int main(int* argc, char* argv[]){
	int matrixA[n][n];
	int matrixB[n][n];
	int matrixC[n][n];
	//we are calculating A+B=C
	inputMatrix2D(matrixA, 'A');
	inputMatrix2D(matrixB, 'B');
	addMatrix2D(matrixA, matrixB, matrixC);   //Add A and B and store in C
	showMatrix2D(matrixA, 'A');
	showMatrix2D(matrixB, 'B');
	showMatrix2D(matrixC, 'C');
	return 0;
	}
	//function definitions
	void inputMatrix2D(int matrix[n][n], char tag){
		cout<<"Enter values for Matrix"<<tag<<" : "<<endl;
		for(int i=0; i<n; i++){
			for(int j=0; j<n; j++)
			{
				cout<<"Enter the value for index[" <<i<< "][" <<j<< "] : ";
				cin >> matrix[i][j];
			}
					}
					cout<<"--------------------------"<<endl;
	}
	void showMatrix2D(int matrix[n][n], char tag){
		cout<<"values or Matrix "<<tag<<" : "<<endl;
	for(int i=0; i<n; i++){
		for(int j=0; j<n; j++){
			cout<<matrix[i][j]<<"\t";
		}
		cout<<endl;
	}
	cout<<"-----------------------------"<<endl;
}
void addMatrix2D(int matrixA[n][n], int matrixB[n][n], int matrixC[n][n]){
	for(int i=0; i<n; i++){
		for(int j=0; j<n; j++){
			matrixC[i][j] = matrixA[i][j] + matrixB[i][j];
		}
	}
	cout<<"Addition is successful!"<<endl;
	cout<<"----------------------"<<endl;
}*/
#include<iostream>
using namespace std;
#define n 3
//function prototypes
void inputMatrix2D(int matrix[n][n], char tag);
void showMatrix2D(int matrix[n][n], char tag);
void productMatrix2D(int matrixA[n][n], int matrixB[n][n], int matrixC[n][n]);
//main function
int main(int* argc, char* argv[]){
	int matrixA[n][n];
	int matrixB[n][n];
	int matrixC[n][n];
	// we are calculating A*B=C
	inputMatrix2D(matrixA, 'A');
	inputMatrix2D(matrixB, 'B');
	productMatrix2D(matrixA, matrixB, matrixC);
	showMatrix2D(matrixA, 'A');
	showMatrix2D(matrixB, 'B');
	showMatrix2D(matrixC, 'C');
	return 0;
}
//function definition
void inputMatrix2D(int matrix[n][n], char tag){
	cout<<"Enter values for Matrix "<<tag<<" : "<<endl;
	for(int i=0; i<n; i++){
		for(int j=0; j<n; j++){
			cout<<"Enter values for index[" << i << "]["<< j <<"] : ";
			cin>>matrix[i][j];
		}
	}
cout<<"-------------------------------------"<<endl;
}
void showMatrix2D(int matrix[n][n], char tag){
	cout<<"Values for matrix"<<tag<<" : "<<endl;
	for(int i=0; i<n; i++){
		for(int j=0; j<n; j++){
			cout<<matrix[i][j]<<"\t";
		}
		cout<<endl;
	}
	cout<<"---------------------------------"<<endl;
}
void productMatrix2D(int matrixA[n][n], int matrixB[n][n], int matrixC[n][n]){
	for(int i=0; i<n; i++){
		for(int j=0; j<n; j++){
			matrixC[i][j]=0;
			for(int k=0; k<n; k++){
				matrixC[i][j]= matrixC[i][j] + (matrixA[i][k] * matrixB[k][j]);
			}
			}
	}
	cout <<"Multiplication is done!"<<endl;
	cout<<"---------------------------"<<endl;
}
		
	



	
	
	
	
	
	
	
	
	
	
	
	
	
