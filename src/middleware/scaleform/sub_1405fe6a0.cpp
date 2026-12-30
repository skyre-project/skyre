// name: FileStreamRequests_Cancel  // src: GUESS (confidence: medium) (finds an entry by its handle, calls its function with code 0x33 and removes it)
// sub_1405fe6a0: find table entry whose first qword == a1; call its functor (+0x50) with tag 0x33, then sub_1405fee70; return true if found.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1405fe6a0_e: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405fe6a0_e {
    void* requestHandle;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x48];
    void* callable;  // 50  src: GUESS (medium)
    unsigned char _pad_58[0x18];
    unsigned char unk70[0x8];  // 70  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405fe6a0_e) == 0x78, "Struct_1405fe6a0_e layout");
}
extern "C" unsigned int DAT_143211b10;
extern "C" void* DAT_143211b00;
extern "C" void* DAT_1431e0138;
extern "C" void BSPlatform_BSBethesdaPlatform_CancelRequest_Thunk(char* a, char* b);  // 141257f70
extern "C" void FileStreamRequests_Remove(void* requestHandle);  // 1405fee70
extern "C" void std_Xbad_function_call();  // 1415a6bb3

extern "C" bool sub_1405fe6a0(void* requestHandle /* src: GUESS (medium) */) {
    bool r = false;
    unsigned int i = 0;
    unsigned int n = g_FileStreamRequests_DestroyAll_BSTArrayBase;
    if (n) {
        void** arr = (void**)g_FileStreamRequests_DestroyAll_BSTArrayHeapAllocator;
        Struct_1405fe6a0_e* e;
        do {
            e = (Struct_1405fe6a0_e*)arr[i];
            if (e->requestHandle == requestHandle) {
                BSPlatform_BSBethesdaPlatform_CancelRequest_Thunk((char*)g_pBSPlatform_BSBethesdaPlatform, (char*)requestHandle);
                char* f = (char*)e->callable;
                void* arg = requestHandle;
                int tag = 0x33;
                if (!f) {
                    std_Xbad_function_call();
                    return false;
                }
                (*(void (**)(void*, int*, void**, void*))(*(char**)f + 0x10))(f, &tag, &arg, &e->unk70);
                FileStreamRequests_Remove(requestHandle);
                r = true;
                return r;
            }
            i++;
        } while (i < n);
    }
    return r;
}
