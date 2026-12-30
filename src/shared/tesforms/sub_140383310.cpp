// name: BSScript::ObjectTypeInfo::CollectVariableNames  // src: GUESS (confidence: medium) (walks variable records at +0x30 appending names to a BSTArray via ReserveSlot; recurses into parent )
// sub_140383310: collect the variable names of a Papyrus object type (BSScript::ObjectTypeInfo a1) into a
// BSTArray<BSFixedString> (a2). mode (a3): 0 = parent types first, 2 = parent types after, other = this type only.
// Type data word at +0x20: bits 0-1 = link state (3 = linked), bits 2-7 = user-flag count, bits 8-17 = variable
// count, bits 18-23 = initial-value count; the variable records (0x10 bytes, name at +0) follow the 8-byte user-flag
// records in the block at +0x30; parent type at +0x10.
// Retail asm: +0x3a `and eax,3; cmp al,3; jnz ret 1`; +0x53 recursion (parent, a2, r8d untouched = 0) when mode == 0;
// +0x64..+0x84 begin = [a1+0x30] + ((w >> 2) & 0x3f) * 8, end = begin + ((w >> 8) & 0x3ff) * 0x10;
// loop (while the running result is 1): +0xec sub_140ce0a20(a2+0x10, {vtbl_1417e16e8, a2}, [a2+8], 8), functor
// reset to vtbl_1417e1408, +0x108 sub_140eb1040(&a2->data[index], &record->name) when index != -1;
// +0x11c mode == 2 with a parent and result 1 -> +0x137 recursion (parent, a2, 2). The counter kept in rbx
// (+0xa6..+0xcc, initial-value index & 0x3f) is computed and never used in retail.
#include <stdint.h>
#include "skd_ints.h"

namespace {
// Struct_140383310_resultArr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140383310_resultArr {
    void* entries;                        // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140383310_resultArr) == 0x18, "Struct_140383310_resultArr layout");
}

namespace {
// Struct_140383310_typeInfo: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BSScript::ObjectTypeInfo at the same offsets
struct Struct_140383310_typeInfo {
    unsigned char _pad_0[0x10];
    void* parentTypeInfo;  // 10
    unsigned char _pad_18[0x8];
    unsigned int linkedValid;  // 20
    unsigned char _pad_24[0xC];
    void* data;  // 30
};
static_assert(sizeof(Struct_140383310_typeInfo) == 0x38, "Struct_140383310_typeInfo layout");
}

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int elemSize);  // 140ce0a20
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417e1408[];

namespace {
struct Functor {
    void* vtbl;  // src: GUESS (medium)
    void* arr;  // src: GUESS (medium)
};
}  // namespace

extern "C" unsigned sub_140383310(Struct_140383310_typeInfo* typeInfo /* src: GUESS (high) */, Struct_140383310_resultArr* resultArr /* src: GUESS (high) */,
                                  unsigned mode /* src: GUESS (high) */) {
    unsigned result = 1;  // src: GUESS (medium)
    unsigned typeWord = typeInfo->linkedValid;  // src: GUESS (medium)
    if ((typeWord & 3) != 3)
        return result;
    if (mode == 0) {
        Struct_140383310_typeInfo* parent = (Struct_140383310_typeInfo*)typeInfo->parentTypeInfo;  // src: GUESS (high) [retyped parent -> Struct_140383310_typeInfo: GUESS (confidence: low), read off the code]
        if (parent) {
            result = sub_140383310(parent, resultArr, mode);
            typeWord = typeInfo->linkedValid;
        }
    }
    u64 counter = 0;  // src: GUESS (low) - computed but unused in retail
    char* rec = (char*)&((unsigned long long*)typeInfo->data)[(uint64_t)((typeWord >> 2) & 0x3F)];  // src: GUESS (medium)
    char* recEnd = rec + ((uint64_t)((typeWord >> 8) & 0x3FF) << 4);  // src: GUESS (medium)
    for (; rec != recEnd; rec += 0x10) {
        if (result != 1)
            break;
        unsigned curWord = typeInfo->linkedValid;  // src: GUESS (low)
        unsigned initBits = curWord & 0xFC0000;  // src: GUESS (low)
        if (initBits != 0) {
            if (initBits >= 0x800000)
                counter += 0x20;
            else
                counter += (curWord >> 0x12) & 0x3F;
            counter &= 0x3F;
        }
        Functor functor;  // src: GUESS (medium)
        functor.vtbl = vtbl_1417e16e8;
        functor.arr = resultArr;
        unsigned nameIdx = BSTArrayBase_AddUninitialized(&resultArr->count, &functor,  // src: GUESS (medium)
                                                         resultArr->capacity, 8);
        functor.vtbl = vtbl_1417e1408;
        if (nameIdx != 0xFFFFFFFFu)
            BSFixedString_ctor_b1040((void**)resultArr->entries + nameIdx, rec);
        result = 1;
    }
    (void)counter;
    if (mode == 2) {
        Struct_140383310_typeInfo* parent = (Struct_140383310_typeInfo*)typeInfo->parentTypeInfo;
        if (parent && result == 1)
            return sub_140383310(parent, resultArr, mode);
    }
    return result;
}
