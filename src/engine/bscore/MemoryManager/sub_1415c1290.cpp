// name: MemoryManager_Shutdown  // src: GUESS (confidence: medium) (global teardown: zeroes globals, frees tree and pointer vector, no self parameter)
// sub_1415c1290 -- global teardown: zero two scalar globals, release/clear the tree object hanging off DAT_14369ad38
// (self-link the sentinel node), then destroy the heap-owned vector at DAT_14369ae90 (delete each element pointer,
// free the buffer with the >=0x1000 over-aligned-allocation size fix-up, then free the vector object itself).
#include "types/Struct_1415c1120.h"
#include "global_names.h"  // global names

namespace {
// Struct_1415c1290_DAT_14369ad38: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415c1290_DAT_14369ad38 {
    unsigned char _pad_0[0x8];
    char* parent;                        // 08  src: GUESS (medium)
    char* right;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415c1290_DAT_14369ad38) == 0x18, "Struct_1415c1290_DAT_14369ad38 layout");
}

namespace {
// Struct_1415c1290_sentinel: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415c1290_sentinel {
    unsigned char _pad_0[0x8];
    void* parent;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415c1290_sentinel) == 0x10, "Struct_1415c1290_sentinel layout");
}

// Opaque_1415c1120_newHandler: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415c1120_newHandler;
extern "C" __declspec(dllimport) __declspec(noreturn) void __cdecl _invalid_parameter_noinfo_noreturn(void);
extern "C" void SharedPtrControlBlock_Decref(void* p);  // 14010bd30
extern "C" void std_Tree_Erase_14110(void* a, void* b);  // 140114110
extern "C" void operator_delete_sized(void* p, unsigned long long n);  // 1415a743c
extern "C" long long DAT_14369ad48;
extern "C" void* DAT_14369ad50;
extern "C" char* DAT_14369ad38;
extern "C" long long DAT_14369ad40;
extern "C" long long* DAT_14369ae90;

extern "C" void sub_1415c1290() {
    g_Marketplace_Initialize_ptr = 0;
    Opaque_1415c1120_newHandler* oldPtr = (Opaque_1415c1120_newHandler*)g_Marketplace_Initialize_ptr_2;  // src: GUESS (low) value swapped out of the global
    g_Marketplace_Initialize_ptr_2 = 0;
    if (oldPtr) SharedPtrControlBlock_Decref(oldPtr);
    Struct_1415c1290_sentinel* sentinel = (Struct_1415c1290_sentinel*)g_pNode_3;  // src: GUESS (medium) tree head node, self-linked below
    std_Tree_Erase_14110(oldPtr, sentinel->parent);
    ((Struct_1415c1290_DAT_14369ad38*)g_pNode_3)->parent = (char*)sentinel;
    *(char**)g_pNode_3 = (char*)sentinel;
    ((Struct_1415c1290_DAT_14369ad38*)g_pNode_3)->right = (char*)sentinel;
    g_std_Tree_clear_13b70_ptr = 0;
    Struct_1415c1120* ptrVec = (Struct_1415c1120*)g_Marketplace_Initialize_ptr_3;  // src: GUESS (medium) vector {begin, end, capacity}
    if (ptrVec) {
        int idx = 0;  // src: GUESS (medium) element index
        char* begin = (char*)ptrVec->begin;  // src: GUESS (medium) vector buffer begin
        if (((long long)ptrVec->end - (long long)ptrVec->begin) >> 3) {
            long long byteOff = 0;  // src: GUESS (medium) byte offset into buffer
            do {
                operator_delete_sized(*(void**)(byteOff + (char*)ptrVec->begin), 1);
                ++idx;
                byteOff += 8;
                begin = (char*)ptrVec->begin;
            } while ((unsigned long long)(long long)idx < (unsigned long long)(((long long)ptrVec->end - (long long)ptrVec->begin) >> 3));
        }
        if (begin) {
            unsigned long long bufSize = (unsigned long long)((long long)ptrVec->capacityEnd - (long long)begin) & ~7ull;  // src: GUESS (medium) capacity in bytes
            if (bufSize >= 0x1000) {
                bufSize += 0x27;
                char* rawBlock = *(char**)(begin - 8);  // src: GUESS (medium) original over-aligned allocation
                if ((unsigned long long)(begin - rawBlock - 8) > 0x1f) _invalid_parameter_noinfo_noreturn();
                begin = rawBlock;
            }
            operator_delete_sized(begin, bufSize);
            ptrVec->begin = 0;
            ptrVec->end = 0;
            ptrVec->capacityEnd = 0;
        }
        operator_delete_sized(ptrVec, 0x18);
        g_Marketplace_Initialize_ptr_3 = 0;
    }
}
