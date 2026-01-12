#pragma once 
#define MyDbg 0
#if MyDbg

#define dprintf DbgPrint
#else

#define dprintf
#endif


#define NT_DEVICE_NAME               L"\\Device\\YoiuHxmoe"                // Driver Name
#define SYMBOLIC_LINK_NAME           L"\\DosDevices\\YoiuHxmoe"            // Symbolic Link Name

//
// Device IO Control Codes
//
#define IOCTL_BASE          0x800
#define MY_CTL_CODE(i)        \
    CTL_CODE                  \
    (                         \
        FILE_DEVICE_UNKNOWN,  \
        IOCTL_BASE + i,       \
        METHOD_BUFFERED,      \
        FILE_ANY_ACCESS       \
    )

#define IOCTL_HELLO_Read          MY_CTL_CODE(3)//0x803
#define IOCTL_HELLO_Write         MY_CTL_CODE(4)
#define IOCTL_HELLO_GetModule     MY_CTL_CODE(5)
#define IOCTL_HELLO_Init_Check    MY_CTL_CODE(6)
#define IOCTL_HELLO_AllocMen    MY_CTL_CODE(7)//0x807 Ê®½øÖÆ 2236444
