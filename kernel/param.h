#define NPROC       64                // maximum number of processes
#define NCPU        8                 // maximum number of CPUs
#define NOFILE      16                // open files per process
#define NFILE       100               // open files per system
#define NINODE      50                // maximum number of active i-nodes
#define NDEV        10                // maximum major device number
#define ROOTDEV     1                 // device number of file system root disk
#define MAXARG      32                // max exec arguments
#define MAXOPBLOCKS 10                // max # of blocks any FS op writes
#define LOGBLOCKS   (MAXOPBLOCKS * 3) // max data blocks in on-disk log
#define NBUF        (MAXOPBLOCKS * 3) // size of disk block cache
#define FSSIZE      2000              // size of file system in blocks
#define MAXPATH     128               // maximum file path name
#define USERSTACK   1                 // user stack pages

// Parametros de MLFQ (seccion 3 del enunciado)
#define MLFQ_NQUEUE  3     // numero de colas: Q0, Q1, Q2
#define MLFQ_Q0      5     // quantum de Q0 en ticks de CPU
#define MLFQ_Q1      10    // quantum de Q1 en ticks de CPU
#define MLFQ_Q2      15    // quantum de Q2 en ticks de CPU
#define MLFQ_BOOST   100   // periodo del priority boost en ticks del reloj

// Nombre del planificador activo, usado en el arranque y en las trazas
#ifdef SCHED_MLFQ
#define SCHED_NAME "MLFQ"
#else
#define SCHED_NAME "RR"
#endif
