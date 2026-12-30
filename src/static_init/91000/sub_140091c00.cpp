// name: StaticInit_GlobalListSentinel  // src: GUESS (confidence: low) (allocates 0x48 self-linked sentinel head, stores it in global, registers atexit dtor)
// sub_140091c00 (SkyrimSE.exe 1.7.104.0, 54 bytes): static-initializer thunk.
// Allocates a 0x48-byte sentinel head node (self-linked, flags 0x0101) for a file-scope
// list at 0x143210e88, then atexit()s the destructor stub at 0x141791580.
#include "global_names.h"  // global names

namespace {
// Struct_140091c00_head: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140091c00_head {
    unsigned char _pad_0[0x18];
    unsigned short colorFlags;               // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140091c00_head) == 0x1A, "Struct_140091c00_head layout");
}
extern "C" {
extern "C" unsigned long long MemoryManager_AllocAligned_0ec50(unsigned long long n);  // 14010ec50
extern long long* DAT_143210e88;
void dtor_141791580();
int atexit(void (*)());
}
extern "C" void sub_140091c00()
{
    Struct_140091c00_head* head = (Struct_140091c00_head*)MemoryManager_AllocAligned_0ec50(0x48);
    ((long long*)head)[0] = (long long)head;
    ((long long*)head)[1] = (long long)head;
    ((long long*)head)[2] = (long long)head;
    head->colorFlags = 0x101;
    g_pNode = (long long*)head;
    atexit(dtor_141791580);
}
