 extern int Test_hello_main(void); extern void Test_hello_tearDown(); extern void Test_hello_setUp(); extern int Test_assignment_validate_main(void); extern void Test_assignment_validate_tearDown(); extern void Test_assignment_validate_setUp(); extern int Test_threading_main(void); extern void Test_threading_tearDown(); extern void Test_threading_setUp();
void setUp(void) { Test_threading_setUp();  }
void tearDown(void) { Test_threading_tearDown();  }
int main(int argc, char **argv) { int rc=0;  rc=Test_hello_main(); if (rc != 0) { return rc; }  rc=Test_assignment_validate_main(); if (rc != 0) { return rc; }  rc=Test_threading_main(); if (rc != 0) { return rc; }  }
