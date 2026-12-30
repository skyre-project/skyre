// name: BSStringPool::Rebuild  // src: GUESS (confidence: low) (destroys the global pool range, then re-copies each source string into fresh 0x10 slots)
// sub_1415c2640: rebuilds the string pool from the vector at **a2, bump-allocating 0x10-byte string slots.
#include "global_names.h"  // global names

namespace {
// Struct_1415c2640_writePtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415c2640_writePtr {
    char* chars;                        // 00  src: GUESS (medium)
    unsigned int lengthAndCapacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1415c2640_writePtr) == 0x10, "Struct_1415c2640_writePtr layout");
}

namespace {
// Struct_1415c2640_poolBounds: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415c2640_poolBounds {
    void* writePtr;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1415c2640_poolBounds) == 0x8, "Struct_1415c2640_poolBounds layout");
}

namespace {
// Struct_1415c2640_srcVec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415c2640_srcVec {
    long long entries;                    // 00  src: GUESS (medium)
    long long entriesEnd;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415c2640_srcVec) == 0x10, "Struct_1415c2640_srcVec layout");
}
struct BSStr;
struct Vec;
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" char* std_vector_BSString_Emplace_reallocate(void* v, void* where, const void* val);  // 140117910
extern "C" void ReleaseRecordBlockRange(void* first, void* last);  // 140117ce0
extern "C" char DAT_14369ad70[];
extern "C" char DAT_14369ad80[];
extern "C" char DAT_141b58020[];

extern "C" __int64 sub_1415c2640(__int64 ctx /* src: GUESS (low) */, __int64*** srcVecRef /* src: GUESS (medium) */) {
    Struct_1415c2640_poolBounds* poolBounds = (Struct_1415c2640_poolBounds*)g_MenuGlobals_FreeStaticBuffer_vector;  // global pool first/last pair (src: GUESS (low))
    void** gLast = (void**)poolBounds + 1;  // src: GUESS (low)
    ReleaseRecordBlockRange(poolBounds->writePtr, *gLast);  // src: GUESS (low)
    Struct_1415c2640_writePtr* writePtr = (Struct_1415c2640_writePtr*)poolBounds->writePtr;  // src: GUESS (medium) next free string slot
    *gLast = writePtr;
    Struct_1415c2640_srcVec* srcVec = (Struct_1415c2640_srcVec*)**srcVecRef;  // src: GUESS (medium) source string-pointer vector
    if (srcVec) {
        __int64 srcBegin = srcVec->entries;  // src: GUESS (medium) first element of source vector
        size_t index = 0;  // src: GUESS (medium) loop counter
        if ((srcVec->entriesEnd - srcBegin) >> 4) {
            __int64 byteOffset = 0;  // src: GUESS (medium) element offset, 0x10 per entry
            do {
                Struct_1415c2640_poolBounds* srcEntry = (Struct_1415c2640_poolBounds*)(byteOffset + srcBegin);  // src: GUESS (medium) current source entry
                if (*(char**)g_MenuGlobals_FreeStaticBuffer_ptr == (char*)writePtr) {
                    std_vector_BSString_Emplace_reallocate(g_MenuGlobals_FreeStaticBuffer_vector, writePtr, srcEntry);
                    writePtr = (Struct_1415c2640_writePtr*)*gLast;
                } else {
                    writePtr->chars = 0;
                    const char* str = str_Empty_19;  // src: GUESS (low) default empty string
                    writePtr->lengthAndCapacity = 0;
                    if (srcEntry->writePtr)
                        str = (char*)srcEntry->writePtr;
                    BSString_Set_0d710(writePtr, str, 0);
                    writePtr = (Struct_1415c2640_writePtr*)((char*)*gLast + 0x10);
                    *gLast = writePtr;
                }
                srcBegin = srcVec->entries;
                ++index;
                byteOffset += 0x10;
            } while (index < (unsigned __int64)((srcVec->entriesEnd - srcVec->entries) >> 4));
        }
    }
    return (__int64)writePtr;
}
