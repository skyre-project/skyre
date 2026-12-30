// BSScript__BoundScript__SimpleValue: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__BoundScript__SimpleValue.h
#include "types/BSScript__BoundScript__SimpleValue.h"
#include <intrin.h>
#include "types/MemoryManager.h"
#include "skd_ints.h"
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/VariantBufferDescriptor.h"
#include "array_element.h"
#include <stddef.h>
#include <string.h>
#include "types/ScriptVariableRange.h"

namespace {
// Struct_141497140_dstArray: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141497140_dstArray {
    long long unk00;  // 00
};
}

namespace {
// Struct_141497140_unk10: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141497140_unk10 {
    long long unk00;  // 00
};
}

namespace {
// Struct_Holder_cap_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_Holder_cap_el {
    unsigned char unk00[0x8];  // 00
};
}

namespace {
// Struct_141497440_entryOffset: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141497440_entryOffset {
    unsigned char _pad_0[0x8];
    long long payload;  // 08  src: GUESS (low)
};
}

namespace {
// Struct_141497440_entryOffset_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141497440_entryOffset_b {
    unsigned char _pad_0[0x8];
    unsigned int payload;  // 08  src: GUESS (low)
};
}

namespace {
// Struct_141497440_entryOffset_c: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141497440_entryOffset_c {
    unsigned char _pad_0[0x8];
    unsigned int payload;  // 08  src: GUESS (low)
};
}

namespace {
// Struct_141497440_entryOffset_d: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141497440_entryOffset_d {
    unsigned char _pad_0[0x8];
    unsigned char isTrue;  // 08  src: GUESS (medium)
};
}
struct MemoryManager;
extern "C" void BSScript_BoundScript_SimpleValue_DestructValue(void* p);
namespace {
// Struct_141497140_srcRec: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141497140_srcRec {
    unsigned char _pad_0[0x2];
    unsigned short numHeaps;  // 02  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    long long heaps;                    // 08  src: GUESS (medium)
    char* allowOtherContextAllocs;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141497140_srcRec) == 0x18, "Struct_141497140_srcRec layout");
}
extern "C" void BSScript_BoundScript_SimpleValue_ConstructArray(MemoryManager* dst, unsigned int n);
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);
struct VariantBufferDescriptor;
extern "C" void* BSScript_BoundScript_SimpleValue_ctor(void*, VariantBufferDescriptor*);
struct Opaque_1414972f0_value;
extern "C" void* InputEvent_QUserEvent_7eed0(void);
extern "C" void BSFixedString_Release(void* str);
// sub_141497640: variant of type 1 -> out = qword at +8, else 0.
namespace {
// Struct_141497640_variant: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141497640_variant {
    unsigned short type;  // 00  src: GUESS (low) (field of BSScript__BoundScript__SimpleValue)
    unsigned char _pad_2[0x6];
    long long data;  // 08  src: GUESS (low) (field of BSScript__BoundScript__SimpleValue)
};
static_assert(sizeof(Struct_141497640_variant) == 0x10, "Struct_141497640_variant layout");
}
// sub_141497680: variant of type 4 -> out = float at +8, else 0.
namespace {
}
// sub_1414976a0: if *(u16*)a1==2 -> sub_140eb11e0(a2,a1+8) else sub_140eb11e0(a2,sub_14017eed0())
namespace {
}
// Opaque_1414976a0_fallback: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414976a0_fallback;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_141b58020[];
struct BSStringPool__Entry;
extern "C" void MemoryManager_Free_0bac0(void* p);
// sub_141497660: variant of type 3 -> out = dword at +8, else 0.
namespace {
// Struct_141497660_variant: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BSScript::BoundScript::SimpleValue at the same offsets
struct Struct_141497660_variant {
    unsigned short type;  // 00
    unsigned char _pad_2[0x6];
    int data;  // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_141497660_variant) == 0x10, "Struct_141497660_variant layout");
}
namespace {
// Struct_141497700_srcData_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_141497700_srcData_el {
    unsigned char stringEntry[0x8];  // 00  src: GUESS (low)
};
}
namespace {
// Struct_141497700_dstElemObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141497700_dstElemObj {
    unsigned short typeTag;  // 00  src: GUESS (medium)
    unsigned char _pad_2[0x6];
    unsigned char text[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141497700_dstElemObj) == 0x10, "Struct_141497700_dstElemObj layout");
}
namespace {
// Struct_141497700_srcArray: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141497700_srcArray {
    unsigned char _pad_0[0x8];
    unsigned int count;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    long long elements;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141497700_srcArray) == 0x18, "Struct_141497700_srcArray layout");
}
// Opaque_141497700_srcElemPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141497700_srcElemPtr;
namespace {
// Struct_141497700_dstElemBool: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141497700_dstElemBool {
    unsigned short typeTag;  // 00  src: GUESS (medium)
    unsigned char _pad_2[0x6];
    unsigned char boolValue;  // 08  src: GUESS (low)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_141497700_dstElemBool) == 0x10, "Struct_141497700_dstElemBool layout");
}
namespace {
// Struct_141497700_dstElemFloat: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141497700_dstElemFloat {
    unsigned short typeTag;  // 00  src: GUESS (medium)
    unsigned char _pad_2[0x6];
    float floatValue;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_141497700_dstElemFloat) == 0x10, "Struct_141497700_dstElemFloat layout");
}
namespace {
// Struct_141497700_dstElemInt: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141497700_dstElemInt {
    unsigned short typeTag;  // 00  src: GUESS (medium)
    unsigned char _pad_2[0x6];
    int intValue;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_141497700_dstElemInt) == 0x10, "Struct_141497700_dstElemInt layout");
}
namespace {
// Struct_141497700_dstElemRef: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141497700_dstElemRef {
    unsigned short typeTag;  // 00  src: GUESS (medium)
    unsigned char _pad_2[0x6];
    long long objectRef;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141497700_dstElemRef) == 0x10, "Struct_141497700_dstElemRef layout");
}
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);
extern "C" unsigned char sub_14148d420(ScriptVariableRange* arr, unsigned index, unsigned count);
extern "C" bool BSScrapArrayAllocator_Reallocate(void* arr, unsigned int newCap, unsigned int size, unsigned int a, unsigned int b, unsigned int elemSize);
extern "C" bool BSScrapArrayAllocator_Allocate(void* arr, int newCap, int elemSize);
extern "C" unsigned char sub_14148d390(ScriptVariableRange* arr, unsigned index, unsigned count);

// sub_141497360  name: BSScript::BoundScript::SimpleValue::FromFloat  // src: FO4_PDB (BSScript::BoundScript::SimpleValue::FromFloat, obj order: same position between paired neighbours, sim 0.92)
int BSScript__BoundScript__SimpleValue::FromFloat(float value /* src: GUESS (low) */) {
    SKD_FN(141497360);
    MemoryManager* self = (MemoryManager*)this;
    BSScript_BoundScript_SimpleValue_DestructValue(self);
    *(float*)&self->heaps = value;
    *(unsigned short*)self = 4;
    return 4;
}

// sub_141497140  name: BSScript::BoundScript::SimpleValue::SimpleValue  // src: LE_MAP (??0SimpleValue@BoundScript@BSScript@@QAE@ABV012@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Copies a variant-style record (type/flags words, payload, array pointer) from src to dst.
void* BSScript__BoundScript__SimpleValue::SimpleValue(void* srcRec__p) {
    SKD_FN(141497140);
    MemoryManager* dst /* src: GUESS (medium) */ = (MemoryManager*)this;
    Struct_141497140_srcRec* srcRec /* src: GUESS (medium) */ = (Struct_141497140_srcRec*)srcRec__p;
    MemoryManager* const self_ = dst;  // src: GUESS (medium)
    MemoryManager* dstRec = dst;  // src: GUESS (medium)
    *(unsigned short*)dstRec = *(unsigned short*)srcRec;
    self_->numHeaps = srcRec->numHeaps;
    unsigned int type = (unsigned short)*(unsigned int*)dstRec;  // src: GUESS (medium)
    if (type == 2) {
        BSFixedString_ctor_b1040(&dstRec->heaps, &srcRec->heaps);  // src: GUESS (low)
        return dstRec;  // src: GUESS (low)
    } else if (type - 0xB > 4) {
        *(long long*)&self_->heaps = srcRec->heaps;
        self_->allowOtherContextAllocs = srcRec->allowOtherContextAllocs;
        return dstRec;  // src: GUESS (low)
    } else {
        size_t elemIndex = 0;  // src: GUESS (low)
        unsigned int count = 0;  // src: GUESS (medium)
        if ((unsigned int)*(unsigned short*)srcRec - 0xB <= 4)
            count = *(unsigned int*)&srcRec->heaps;
        BSScript_BoundScript_SimpleValue_ConstructArray(dstRec, count);  // src: GUESS (low)
        if (count) {
            char* dstArray = (char*)self_->allowOtherContextAllocs;  // src: GUESS (medium)
            if (*(unsigned short*)dstRec == 0xB) {
                size_t remaining = count;  // src: GUESS (medium)
                do {
                    elemIndex += 8;
                    *(long long*)&((Struct_141497140_dstArray*)((char*)dstArray + elemIndex))[-1].unk00 = *(long long*)&((Struct_141497140_unk10*)((char*)srcRec->allowOtherContextAllocs + elemIndex))[-1].unk00;
                    --remaining;
                } while (remaining);
                return dstRec;  // src: GUESS (low)
            } else {
                size_t byteOff = 0;  // src: GUESS (low)
                do {
                    char* srcArray = srcRec->allowOtherContextAllocs;  // src: GUESS (medium)
                    if (*(unsigned short*)dstRec == 0xC)
                        BSFixedString_assign_b11e0((char*)ARRAY_ELEMENT(Struct_Holder_cap_el, dstArray, (unsigned int)elemIndex), (char*)ARRAY_ELEMENT(Struct_Holder_cap_el, srcArray, (unsigned int)elemIndex));
                    else
                        *(long long*)(dstArray + byteOff) = *(long long*)(srcArray + byteOff);
                    elemIndex = (unsigned int)(elemIndex + 1);
                    byteOff += 8;
                } while ((unsigned int)elemIndex < count);
                return dstRec;  // src: GUESS (low)
            }
        } else {
            self_->allowOtherContextAllocs = nullptr;
            return dstRec;  // src: GUESS (low)
        }
    }
}

// sub_141497290  name: BSScript::BoundScript::SimpleValue::operator=  // src: FO4_PDB (BSScript::BoundScript::SimpleValue::operator=, Diaphora partial match (Local affinity, ratio 0.718), agrees with candidate rank 1)
// sub_141497290: if (a2 != a1) { sub_141497c50(a1); sub_141497140(a1, a2); } return a1;
void* BSScript__BoundScript__SimpleValue::sub_141497290(VariantBufferDescriptor* arOther /* name src: FO4_PDB */) {
    SKD_FN(141497290);
    MemoryManager* self /* src: GUESS (medium) */ = (MemoryManager*)this;
    if ((void*)arOther != self) {
        BSScript_BoundScript_SimpleValue_DestructValue(self);  // src: GUESS (low)
        BSScript_BoundScript_SimpleValue_ctor(self, arOther);  // src: GUESS (low)
    }
    return self;  // src: GUESS (low)
}

// sub_1414972d0  name: BSScript::BoundScript::SimpleValue::FromNone  // src: FO4_PDB (BSScript::BoundScript::SimpleValue::FromNone, Diaphora partial match (Local affinity, ratio 0.892), agrees with candidate rank 1)
// sub_1414972d0: call sub_141497c50(p), then clear the u16 at *p and return 0.
long long BSScript__BoundScript__SimpleValue::FromNone() {
    SKD_FN(1414972d0);
    unsigned short* halfword /* src: GUESS (low) */ = (unsigned short*)this;
    BSScript_BoundScript_SimpleValue_DestructValue(halfword);
    *halfword = 0;
    return 0;
}

// sub_1414972f0  name: BSScript::BoundScript::SimpleValue::FromObjectHandle  // src: FO4_PDB (BSScript::BoundScript::SimpleValue::FromObjectHandle, exact hash of the masked bytes, unique on both sides)
int BSScript__BoundScript__SimpleValue::FromObjectHandle(void* value__p) {
    SKD_FN(1414972f0);
    MemoryManager* self /* src: GUESS (medium) */ = (MemoryManager*)this;
    Opaque_1414972f0_value* value /* src: GUESS (low) */ = (Opaque_1414972f0_value*)value__p;
    BSScript_BoundScript_SimpleValue_DestructValue(self);
    *(unsigned short*)self = 1;
    *(void**)&self->heaps = value;
    return 1;
}

// sub_141497330  name: BSScript::BoundScript::SimpleValue::FromInt  // src: FO4_PDB (BSScript::BoundScript::SimpleValue::FromInt, exact hash of the masked bytes, unique on both sides)
// sub_141497330: calls sub_141497c50(this), stores a2 at +8, sets the 16-bit tag at +0 to 3, returns 3.
long long BSScript__BoundScript__SimpleValue::FromInt(int value /* src: GUESS (low) */) {
    SKD_FN(141497330);
    MemoryManager* self /* src: GUESS (medium) */ = (MemoryManager*)this;
    BSScript_BoundScript_SimpleValue_DestructValue(self);
    // +8 is stored as a 32-bit int here; the header's heaps pointer at this offset is not used.
    *(int*)&self->heaps = value;
    *(unsigned short*)self = 3;
    return 3;
}

// sub_1414973a0  name: BSScript::BoundScript::SimpleValue::FromString  // src: FO4_PDB (BSScript::BoundScript::SimpleValue::FromString, obj order: same position between paired neighbours, sim 0.61)
// Word-tagged dispatch on a1: if tag==2 call sub_140eb11e0(a1+8,a2), else sub_141497c50(a1)+sub_140eb1040(a1+8,a2); then tag=2, return 2.
long long BSScript__BoundScript__SimpleValue::FromString(VariantBufferDescriptor* asValue /* name src: FO4_PDB */) {
    SKD_FN(1414973a0);
    MemoryManager* self /* src: GUESS (medium) */ = (MemoryManager*)this;
    // The 16-bit tag at offset 0 selects between assigning over the existing payload and rebuilding it.
    if (*(unsigned short*)self == 2) {
        BSFixedString_assign_b11e0(&self->heaps, asValue);
    } else {
        BSScript_BoundScript_SimpleValue_DestructValue(self);
        BSFixedString_ctor_b1040(&self->heaps, asValue);
    }
    *(unsigned short*)self = 2;
    return 2;
}

// sub_141497400  name: BSScript::BoundScript::SimpleValue::FromBool  // src: FO4_PDB (BSScript::BoundScript::SimpleValue::FromBool, exact hash of the masked bytes, unique on both sides)
int BSScript__BoundScript__SimpleValue::FromBool(char value /* src: GUESS (low) */) {
    SKD_FN(141497400);
    MemoryManager* self /* src: GUESS (medium) */ = (MemoryManager*)this;
    // Known as ReleaseTaggedArrayValue; resets the object before the fields are written.
    BSScript_BoundScript_SimpleValue_DestructValue(self);
    // Raw byte/word stores: the field types at 0x0 and 0x8 do not match these writes.
    *((char*)&self->heaps) = value;
    *(unsigned short*)self = 5;
    return 5;
}

// sub_141497440  name: BSScript::BoundScript::SimpleValue::FromArray  // src: FO4_PDB (order: between 141497400 and 141497640; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 712, here 502)
// sub_141497440: validate/reset header of a1 against descriptor a2 and fill per-slot values by type tag.
long long BSScript__BoundScript__SimpleValue::FromArray(VariantBufferDescriptor* desc /* src: GUESS (medium) */) {
    SKD_FN(141497440);
    MemoryManager* header /* src: GUESS (medium) */ = (MemoryManager*)this;
    unsigned int slotCount;  // src: GUESS (high) desc+0x18 slot count
    unsigned int loopCount;  // src: GUESS (high) copy of slotCount used as loop bound
    unsigned int index;  // src: GUESS (high) loop index
    int descTag;  // src: GUESS (medium) type tag of first descriptor entry
    int headerTag;  // src: GUESS (medium) type tag stored in header
    int headerSlotCount;  // src: GUESS (medium) count stored in header+8
    long long result;  // src: GUESS (low) return value
    long long valueOffset;  // src: GUESS (high) 8 * index
    long long entryOffset;  // src: GUESS (high) 0x18 * index
    long long dwordOffset;  // src: GUESS (high) 4 * index
    long long tagWord;  // src: GUESS (low) tag word of current entry
    bool isNonZero;  // src: GUESS (low) bool payload check
    long long value;  // src: GUESS (medium) value written per slot
    long long entriesTag1;  // src: GUESS (low) descriptor entries base for tag 1
    long long* strSrc;  // src: GUESS (low) pointer to string payload
    long long entriesTag2;  // src: GUESS (low) descriptor entries base for tag 2
    long long entriesTag3;  // src: GUESS (low) descriptor entries base for tag 3
    long long entriesTag4;  // src: GUESS (low) descriptor entries base for tag 4
    long long tmpStr;  // src: GUESS (low) temporary string copy

    slotCount = desc->bufferSize;
    loopCount = slotCount;
    if (slotCount) {
        descTag = (int)(unsigned short)*(unsigned int*)desc->value;
        if ((unsigned)(descTag - 1) <= 4) {
            headerTag = (int)(unsigned short)*(unsigned int*)header;
            if (descTag + 0xA != headerTag)
                goto LABEL_7;
            headerSlotCount = 0;
            if ((unsigned)(headerTag - 0xB) <= 4)
                headerSlotCount = *(int*)&header->heaps;
            if (headerSlotCount != (int)slotCount) {
            LABEL_7:
                ((long long (*)(char* self))BSScript_BoundScript_SimpleValue_DestructValue)((char*)header);
                *(unsigned short*)header = descTag + 0xA;
                BSScript_BoundScript_SimpleValue_ConstructArray(header, slotCount);
            }
            index = 0;
            valueOffset = 0;
            entryOffset = 0;
            dwordOffset = 0;
            do {
                if (descTag == 1) {
                    entriesTag1 = desc->value;
                    if (*(unsigned short*)(entryOffset + entriesTag1) == 1)
                        value = ((Struct_141497440_entryOffset*)((char*)entryOffset + entriesTag1))->payload;
                    else
                        value = 0;
                    goto LABEL_16;
                }
                switch (descTag) {
                case 2:
                    tmpStr = 0;
                    entriesTag2 = desc->value;
                    if (*(unsigned short*)(entryOffset + entriesTag2) == 2)
                        strSrc = (long long*)(entryOffset + entriesTag2 + 8);
                    else
                        strSrc = (long long*)InputEvent_QUserEvent_7eed0();
                    BSFixedString_assign_b11e0(&tmpStr, strSrc);
                    BSFixedString_assign_b11e0(&((char**)header->allowOtherContextAllocs)[index], &tmpStr);
                    result = (long long)(&tmpStr);
                    BSFixedString_Release(&tmpStr);
                    goto LABEL_17;
                case 3:
                    entriesTag3 = desc->value;
                    result = (long long)header->allowOtherContextAllocs;
                    if (*(unsigned short*)(entryOffset + entriesTag3) == 3)
                        *(unsigned int*)(dwordOffset + result) = ((Struct_141497440_entryOffset_b*)((char*)entryOffset + entriesTag3))->payload;
                    else
                        *(unsigned int*)(dwordOffset + result) = 0;
                    goto LABEL_17;
                case 4:
                    entriesTag4 = desc->value;
                    result = (long long)header->allowOtherContextAllocs;
                    if (*(unsigned short*)(entryOffset + entriesTag4) == 4)
                        *(unsigned int*)(dwordOffset + result) = ((Struct_141497440_entryOffset_c*)((char*)entryOffset + entriesTag4))->payload;
                    else
                        *(unsigned int*)(dwordOffset + result) = 0;
                    goto LABEL_17;
                }
                tagWord = desc->value;
                if (*(unsigned short*)(entryOffset + tagWord) != 5) {
                    value = 0;
                    goto LABEL_16;
                }
                isNonZero = ((Struct_141497440_entryOffset_d*)((char*)entryOffset + tagWord))->isTrue == 0;
                value = 1;
                if (isNonZero)
                    value = 0;
            LABEL_16:
                result = (long long)header->allowOtherContextAllocs;
                *(long long*)(valueOffset + result) = value;
            LABEL_17:
                ++index;
                dwordOffset += 4;
                entryOffset += 0x18;
                valueOffset += 8;
            } while (index < loopCount);
            return result;
        }
    }
    result = ((long long (*)(char* self))BSScript_BoundScript_SimpleValue_DestructValue)((char*)header);
    *(unsigned short*)header = 0;
    return result;
}

// sub_141497640  name: BSScript::BoundScript::SimpleValue::AsObjectHandle  // src: FO4_PDB (BSScript::BoundScript::SimpleValue::AsObjectHandle, Diaphora best match (Same cleaned assembly, ratio 1.000), agrees with candidate rank 1)
void BSScript__BoundScript__SimpleValue::AsObjectHandle(s64* out /* src: GUESS (medium) */) {
    SKD_FN(141497640);
    Struct_141497640_variant* variant /* src: GUESS (medium) */ = (Struct_141497640_variant*)this;
    if (variant->type == 1)
        *out = variant->data;
    else
        *out = 0;
}

// sub_141497680  name: BSScript::BoundScript::SimpleValue::AsFloat  // src: FO4_PDB (BSScript::BoundScript::SimpleValue::AsFloat, Diaphora best match (Same cleaned assembly, ratio 1.000), agrees with candidate rank 1)
// sub_141497680: variant of type 4 -> out = float at +8, else 0.
void BSScript__BoundScript__SimpleValue::AsFloat(float* out /* src: GUESS (medium) */) {
    SKD_FN(141497680);
    BSScript__BoundScript__SimpleValue* variant /* src: GUESS (medium) */ = this;
    // Tag 4 holds the float payload at +8; any other tag yields 0.
    if (*(unsigned short*)variant == 4)
        *out = variant->data;
    else
        *out = 0.0f;
}

// sub_1414976a0  name: BSScript::BoundScript::SimpleValue::AsString  // src: LE_MAP (?AsString@SimpleValue@BoundScript@BSScript@@QBEXAAVBSFixedString@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.2, 2.3 above the next one)
// sub_1414976a0: if *(u16*)a1==2 -> sub_140eb11e0(a2,a1+8) else sub_140eb11e0(a2,sub_14017eed0())
char** BSScript__BoundScript__SimpleValue::AsString(char** out /* src: GUESS (low) */) {
    SKD_FN(1414976a0);
    BSScript__BoundScript__SimpleValue* variant /* src: GUESS (low) */ = this;
    if (variant->type == 2)
        return (char**)BSFixedString_assign_b11e0(out, &variant->data);
    Opaque_1414976a0_fallback* fallback = (Opaque_1414976a0_fallback*)InputEvent_QUserEvent_7eed0();  // src: GUESS (low) fallback object when variant tag is not 2
    return (char**)BSFixedString_assign_b11e0(out, fallback);
}

// sub_141497af0  name: BSScript::BoundScript::SimpleValue::ConstructArray  // src: LE_MAP (?ConstructArray@SimpleValue@BoundScript@BSScript@@AAEXI@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Allocates count*8 bytes via MM singleton (saturating), zero-fills or default-constructs elements, stores count at +8 and buffer at +0x10.
void BSScript__BoundScript__SimpleValue::ConstructArray(unsigned int count /* src: GUESS (medium) */) {
    SKD_FN(141497af0);
    MemoryManager* self = (MemoryManager*)this;
    // count stored at +8 and buffer at +0x10 (array header layout, not MemoryManager::heaps)
    *(unsigned long long*)&self->heaps = count;
    if (count) {
        if (*(unsigned short*)self == 0xB) {
            u64 byteHi;  // src: GUESS (low)
            unsigned long long byteLo = _umul128(8, count, &byteHi);
            u64 allocSize = byteHi ? ~0ull : byteLo;  // src: GUESS (medium)
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            void* buffer = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, allocSize, 0, 0);  // src: GUESS (medium)
            memset(buffer, 0, (size_t)8 * count);
            self->allowOtherContextAllocs = buffer;
            return;
        }
        u64 byteHi2;  // src: GUESS (low)
        unsigned long long byteLo2 = _umul128(8, count, &byteHi2);
        u64 allocSize2 = byteHi2 ? ~0ull : byteLo2;  // src: GUESS (medium)
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        void* buffer2 = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, allocSize2, 0, 0);  // src: GUESS (medium)
        if (*(unsigned short*)self != 0xC) {
            memset(buffer2, 0, (size_t)8 * count);
            self->allowOtherContextAllocs = buffer2;
            return;
        }
        char** cursor = (char**)buffer2;  // src: GUESS (medium)
        u64 remaining = count;  // src: GUESS (medium)
        do {
            BSFixedString_ctor_b0f90(cursor++, str_Empty_19);
            --remaining;
        } while (remaining);
        self->allowOtherContextAllocs = buffer2;
    } else {
        *(unsigned long long*)&self->allowOtherContextAllocs = 0;
    }
}

// sub_141497c50  name: BSScript::BoundScript::SimpleValue::DestructValue  // src: LE_MAP (?DestructValue@SimpleValue@BoundScript@BSScript@@AAEXXZ, grow rv6 G1)
// Destroys/releases the object's array and pointer slots at a1+0x8/+0x10 (dispatch on tag at a1).
void BSScript__BoundScript__SimpleValue::DestructValue(VariantBufferDescriptor* ctx /* src: GUESS (low) */) {
    SKD_FN(141497c50);
    MemoryManager* obj /* src: GUESS (medium) */ = (MemoryManager*)this;
    int tag = (unsigned short)*(unsigned int*)obj;  // src: GUESS (medium) tag at offset 0
    if (tag == 2) {
        BSFixedString_Release(&obj->heaps);
    } else if ((unsigned)(tag - 0xB) <= 4) {
        if (tag == 0xC) {
            unsigned count = *(unsigned int*)&obj->heaps;  // src: GUESS (medium) element count
            if (count) {
                size_t offset = 0;  // src: GUESS (medium) byte offset into the pointer array
                size_t remaining = count;  // src: GUESS (medium) loop counter
                do {
                    BSFixedString_Release(offset + (char*)obj->allowOtherContextAllocs);
                    offset += 8;
                    --remaining;
                } while (remaining);
            }
            void* store = obj->allowOtherContextAllocs;  // src: GUESS (medium) pointer slot released below
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(store, false);
        } else {
            MemoryManager_Free_0bac0(obj->allowOtherContextAllocs);
        }
    }
    obj->allowOtherContextAllocs = 0;
    obj->heaps = 0;
}

// sub_141497660  name: BSScript::BoundScript::SimpleValue::AsInt  // src: FO4_PDB (order: between 141497640 and 141497680; same size, bytes nearly identical, no other candidate close, 2 direct neighbours paired; FO4 size 19, here 19)
// sub_141497660: variant of type 3 -> out = dword at +8, else 0.
void BSScript__BoundScript__SimpleValue::AsInt(int* out /* src: GUESS (medium) */) {
    SKD_FN(141497660);
    Struct_141497660_variant* variant /* src: GUESS (medium) */ = (Struct_141497660_variant*)this;
    // Tag word at +0; only type 3 carries the int payload at +8.
    if (variant->type == 3)
        *out = variant->data;
    else
        *out = 0;
}

// sub_141497700  name: BSScript::BoundScript::SimpleValue::AsArray  // src: FO4_PDB (order: between 141497680 and 141497c50; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 572, here 663)
// sub_141497700: convert a typed value array a1 (type tag a1[0] in 0xB..0xF = int/object/int32/float/bool arrays, count at +8,
// data pointer at +0x10) into a Papyrus-variable array a2 (24-byte variants: data +8, capacity +0x10, size +0x18): clears the old
// contents, resizes to the source count, then writes each element as a tagged variant (1=int64/ref, 2=object, 3=int, 4=float, 5=bool).
char BSScript__BoundScript__SimpleValue::AsArray(ScriptVariableRange* dstArray /* src: GUESS (medium) */) {
    SKD_FN(141497700);
    Struct_141497700_srcArray* srcArray /* src: GUESS (medium) */ = (Struct_141497700_srcArray*)this;
    try {
        char* dstElem = (char*)dstArray->data;  // src: GUESS (medium)
        unsigned elemIndex = 0;  // src: GUESS (medium)
        if (dstElem) {
            unsigned oldCount = dstArray->capacity;  // src: GUESS (medium)
            if (oldCount) {
                s64 remaining = oldCount;  // src: GUESS (medium)
                do {
                    ((unsigned char (*)(char* var))BSScript_BoundScript_SimpleValue_DestructValue)(dstElem);
                    dstElem += 0x18;
                    --remaining;
                } while (remaining);
            }
            BSScrapArrayAllocator_Deallocate(dstArray);
            dstArray->capacity = 0;
        }
        unsigned result = *(unsigned short*)srcArray - 0xB;  // src: GUESS (medium)
        if (result > 4)
            return result;
        unsigned srcCount = srcArray->count;  // src: GUESS (medium)
        if (!srcCount) {
            char* dstElemCursor = (char*)dstArray->data;  // src: GUESS (medium)
            if (dstElemCursor) {
                result = dstArray->capacity;
                if (result) {
                    s64 remaining2 = result;  // src: GUESS (medium)
                    do {
                        result = (unsigned char)((unsigned char (*)(char* var))BSScript_BoundScript_SimpleValue_DestructValue)(dstElemCursor);
                        dstElemCursor += 0x18;
                        --remaining2;
                    } while (remaining2);
                }
            }
            goto L21;
        }
        {
            unsigned dstCount = dstArray->capacity;  // src: GUESS (medium)
            if (srcCount != dstCount) {
                unsigned dstCapacity = dstArray->count;  // src: GUESS (medium)
                if (srcCount <= dstCapacity) {
                    if (srcCount < dstCount) {
                        result = sub_14148d420(dstArray, srcCount, dstCount - srcCount);
                        goto L21;
                    }
                } else {
                    // grow the backing store before filling it
                    if (dstCapacity)
                        result = BSScrapArrayAllocator_Reallocate(dstArray, srcCount, dstCount, 0, 0, 0x18);
                    else
                        result = BSScrapArrayAllocator_Allocate(dstArray, srcCount, 0x18);
                    if (!(unsigned char)result)
                        goto L22;
                    dstCount = dstArray->capacity;
                }
                result = sub_14148d390(dstArray, dstCount, srcCount - dstCount);
            }
        }
    L21:
        dstArray->capacity = srcCount;
    L22:
        if (srcCount) {
            long long dstOffset = 0;  // src: GUESS (medium)
            long long srcOffset8 = 0;  // src: GUESS (medium)
            long long srcOffset4 = 0;  // src: GUESS (medium)
            s64 srcOffset4Acc = 0;  // src: GUESS (medium)
            do {
                switch (*(unsigned short*)srcArray) {
                case 0xB: {
                    long long int64Value = *(long long*)(srcOffset8 + srcArray->elements);  // src: GUESS (medium)
                    Struct_141497700_dstElemRef* dstElemRef = (Struct_141497700_dstElemRef*)(dstOffset + (long long)dstArray->data);  // src: GUESS (medium)
                    ((unsigned char (*)(char* var))BSScript_BoundScript_SimpleValue_DestructValue)((char*)dstElemRef);
                    result = 1;
                    dstElemRef->typeTag = 1;
                    dstElemRef->objectRef = int64Value;
                    break;
                }
                case 0xC: {
                    long long srcData = srcArray->elements;  // src: GUESS (medium)
                    Opaque_141497700_srcElemPtr* srcElemPtr = (Opaque_141497700_srcElemPtr*)&((Struct_141497700_srcData_el*)srcData)[elemIndex];  // src: GUESS (medium)
                    Struct_141497700_dstElemObj* dstElemObj = (Struct_141497700_dstElemObj*)(dstOffset + (long long)dstArray->data);  // src: GUESS (medium)
                    if (dstElemObj->typeTag == 2) {
                        BSFixedString_assign_b11e0(&dstElemObj->text, (long long*)&((Struct_141497700_srcData_el*)srcData)[elemIndex]);
                    } else {
                        ((unsigned char (*)(char* var))BSScript_BoundScript_SimpleValue_DestructValue)((char*)(dstOffset + (long long)dstArray->data));
                        BSFixedString_ctor_b1040(&dstElemObj->text, srcElemPtr);
                    }
                    result = 2;
                    dstElemObj->typeTag = 2;
                    break;
                }
                case 0xD: {
                    int intValue = *(int*)(srcOffset4 + srcArray->elements);  // src: GUESS (medium)
                    Struct_141497700_dstElemInt* dstElemInt = (Struct_141497700_dstElemInt*)(dstOffset + (long long)dstArray->data);  // src: GUESS (medium)
                    ((unsigned char (*)(char* var))BSScript_BoundScript_SimpleValue_DestructValue)((char*)dstElemInt);
                    result = 3;
                    dstElemInt->typeTag = 3;
                    dstElemInt->intValue = intValue;
                    break;
                }
                default:
                    result = (unsigned short)(*(unsigned short*)srcArray - 0xE);
                    if (*(unsigned short*)srcArray == 0xE) {
                        float floatValue = *(float*)(srcOffset4 + srcArray->elements);  // src: GUESS (medium)
                        Struct_141497700_dstElemFloat* dstElemFloat = (Struct_141497700_dstElemFloat*)(dstOffset + (long long)dstArray->data);  // src: GUESS (medium)
                        result = ((unsigned char (*)(char* var))BSScript_BoundScript_SimpleValue_DestructValue)((char*)dstElemFloat);
                        dstElemFloat->typeTag = 4;
                        dstElemFloat->floatValue = floatValue;
                    } else if (*(unsigned short*)srcArray == 0xF) {
                        bool boolValue = *(long long*)(srcOffset8 + srcArray->elements) != 0;  // src: GUESS (medium)
                        Struct_141497700_dstElemBool* dstElemBool = (Struct_141497700_dstElemBool*)(dstOffset + (long long)dstArray->data);  // src: GUESS (medium)
                        ((unsigned char (*)(char* var))BSScript_BoundScript_SimpleValue_DestructValue)((char*)dstElemBool);
                        result = 5;
                        dstElemBool->typeTag = 5;
                        dstElemBool->boolValue = boolValue;
                    }
                    break;
                }
                ++elemIndex;
                srcOffset4Acc += 4;  // src: GUESS (low)
                srcOffset8 += 8;
                dstOffset += 0x18;
                srcOffset4 = srcOffset4Acc;
            } while (elemIndex < srcCount);
        }
        return result;
    } catch (...) { throw; }
}
