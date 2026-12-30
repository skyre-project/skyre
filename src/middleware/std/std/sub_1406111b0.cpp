// name: std::_Func_impl_no_alloc::_Do_call_1406111b0  // src: EXE (RTTI: vtable slot 2 of std::_Func_impl_no_alloc<<>,void,BSPlatform::BNetResult,u64,BSTArray<> const &>)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1406111b0: scan 0x38-stride records against an 8-entry table, then register/unregister the found entry in a global list via an RAII handle
#include "global_names.h"  // global names

namespace {
// Struct_1406111b0_DAT_143220e70: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406111b0_DAT_143220e70 {
    unsigned char _pad_0[0x8];
    void* creations;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int creationCount;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1406111b0_DAT_143220e70) == 0x20, "Struct_1406111b0_DAT_143220e70 layout");
}

namespace {
// Struct_1406111b0_a4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406111b0_a4 {
    long long entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1406111b0_a4) == 0x18, "Struct_1406111b0_a4 layout");
}
extern "C" void sub_140611ef0();
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void);  // 140eb1100
extern "C" void RegisterOwnedContent(void* a, void* b);  // 140610ea0
extern "C" char DAT_1420b5248[];
extern "C" void* DAT_143220e70;

namespace {
struct Handle {
    char* p;
    Handle(char* s) { BSFixedString_ctor_b0f90((char**)this, s); }
    ~Handle() { ((void (*)(void*))BSFixedString_Release)(this); }
};
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_1406111b0(__int64 unusedArg /* src: GUESS (low) */, int* flagArg /* src: GUESS (low) */, __int64 a3, Struct_1406111b0_a4* ownedContent /* src: GUESS (medium) */) {
    if (!*flagArg) {
        unsigned index = 0;
        unsigned unk10 = ownedContent->count;
        if (unk10) {
            do {
                unsigned slotIndex = 0;
                int* cursor = (int*)DAT_1420b5248;
                do {
                    __int64 contentId = *cursor;
                    if (*(__int64*)(0x38LL * index + ownedContent->entries) == contentId) {
                        char* contentRef = ((char* (*)(__int64, __int64))sub_140611ef0)(contentId, slotIndex);
                        {
                            Handle h(contentRef);
                            unsigned creationCount = ((Struct_1406111b0_DAT_143220e70*)g_InitGlobalManager_ptr)->creationCount;
                            if (creationCount) {
                                __int64* srcCursor = (long long*)((Struct_1406111b0_DAT_143220e70*)g_InitGlobalManager_ptr)->creations;
                                __int64* creationsEnd = srcCursor + creationCount;
                                for (; srcCursor != creationsEnd; ++srcCursor) {
                                    if (*srcCursor == (__int64)h.p)
                                        return;
                                }
                            }
                        }
                        RegisterOwnedContent(g_InitGlobalManager_ptr, contentRef);
                        return;
                    }
                    slotIndex = slotIndex + 1;
                    ++cursor;
                } while (slotIndex < 8);
                ++index;
            } while (index < unk10);
        }
    }
}
