// name: BSScript::`anonymous namespace'::AreFunctionsIdenticalForStack  // src: FO4_PDB (order: between 1414a0ac0 and 1414a1a00; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 810, here 923)
// sub_1414a1660: compares two BSScript type/class info objects for structural equality
#include <stdint.h>

namespace {
// Struct_1414a1660_r1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414a1660_r1 {
    void* returnType;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414a1660_r1) == 0x8, "Struct_1414a1660_r1 layout");
}

// Opaque_1414a1660_tmp1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414a1660_tmp1;

// Opaque_1414a1660_tmp2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414a1660_tmp2;

// Opaque_1414a1660_val1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414a1660_val1;

extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
extern "C" unsigned int BSScript_ByteCode_PackedInstructionStream_GetChecksum(char* self);  // 1414a3750
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void BSFixedString_Release_On_c0650();  // 1417c0650

extern "C" void* DAT_1433d38e8;
extern "C" uint64_t DAT_1433d38f0;
extern "C" int DAT_1433d38f8;
extern "C" __declspec(thread) int _Init_thread_epoch;

namespace {

struct FixedStr {
    void* data;

    __forceinline FixedStr() {
        BSFixedString_ctor_b1040(&data, (void* const*)InputEvent_QUserEvent_7eed0());
    }
    __forceinline ~FixedStr() {
        BSFixedString_Release((clib::BSFixedString*)&data);
    }
    __forceinline void assign(void** other) {
        BSFixedString_assign_b11e0((char**)&data, (char**)other);
    }
};

struct TypeObj {
    void** vtbl;
    char pad08[0x28];
    char* entries;
    uint16_t startIdx;
    uint16_t endIdx;
    uint32_t pad3C;
    uint64_t pad40;
    char tail48[8];
};

}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" bool sub_1414a1660(TypeObj** lhs /* src: GUESS (medium) */, TypeObj** rhs /* src: GUESS (medium) */) {
    TypeObj* lhsHead = *lhs;
    if (!lhsHead)
        return *rhs == nullptr;  // src: GUESS (low)
    if (!*rhs)
        return false;

    Opaque_1414a1660_tmp1* tmp1;
    Opaque_1414a1660_tmp2* tmp2;
    Struct_1414a1660_r1* rhsRec = (Struct_1414a1660_r1*)((*(void***(__fastcall**)(TypeObj*, void**))((char*)((*rhs)->vtbl) + 0x20))(*rhs, (void**)&tmp1));  // src: GUESS (low)
    Struct_1414a1660_r1* lhsRec = (Struct_1414a1660_r1*)((*(void***(__fastcall**)(TypeObj*, void**))((char*)(lhsHead->vtbl) + 0x20))(lhsHead, (void**)&tmp2));
    if (rhsRec->returnType != lhsRec->returnType)
        return false;

    TypeObj* rhsHandle = *rhs;  // src: GUESS (low)
    unsigned int lhsCount = (*(unsigned int(__fastcall**)(TypeObj*))((char*)((*lhs)->vtbl) + 0x28))(*lhs);
    if (lhsCount != (*(unsigned int(__fastcall**)(TypeObj*))((char*)(rhsHandle->vtbl) + 0x28))(rhsHandle))
        return false;

    TypeObj* rhsFlagObj = *rhs;  // src: GUESS (low)
    uint8_t lhsFlag = (*(uint8_t(__fastcall**)(TypeObj*))((char*)((*lhs)->vtbl) + 0x40))(*lhs);
    if (lhsFlag != (*(uint8_t(__fastcall**)(TypeObj*))((char*)(rhsFlagObj->vtbl) + 0x40))(rhsFlagObj))
        return false;

    TypeObj* rhsOptObj = *rhs;  // src: GUESS (low)
    uint8_t lhsOption = (*(uint8_t(__fastcall**)(TypeObj*))((char*)((*lhs)->vtbl) + 0x48))(*lhs);
    if (lhsOption != (*(uint8_t(__fastcall**)(TypeObj*))((char*)(rhsOptObj->vtbl) + 0x48))(rhsOptObj))
        return false;

    bool eq = true;
    for (unsigned int i = 0; i < (*(unsigned int(__fastcall**)(TypeObj*))((char*)((*lhs)->vtbl) + 0x28))(*lhs); ++i) {
        FixedStr lhsStr;
        FixedStr rhsStr;
        uint64_t lhsPayload = 0;
        uint64_t rhsPayload = 0;
        (*(void(__fastcall**)(TypeObj*, unsigned int, void**, uint64_t*))((char*)((*lhs)->vtbl) + 0x30))(*lhs, i, &lhsStr.data, &lhsPayload);
        (*(void(__fastcall**)(TypeObj*, unsigned int, void**, uint64_t*))((char*)((*rhs)->vtbl) + 0x30))(*rhs, i, &rhsStr.data, &rhsPayload);
        eq = (lhsStr.data == rhsStr.data && rhsPayload == lhsPayload);
        if (!eq)
            return eq;
    }

    if (eq && !(*(uint8_t(__fastcall**)(TypeObj*))((char*)((*lhs)->vtbl) + 0x40))(*lhs)) {
        TypeObj* lhsObj = *lhs;
        TypeObj* rhsObj = *rhs;  // src: GUESS (low)
        int rhsSpan = (int)rhsObj->endIdx - (int)rhsObj->startIdx;
        int lhsSpan = (int)lhsObj->endIdx - (int)lhsObj->startIdx;
        eq = (lhsSpan == rhsSpan);
        unsigned int j = 0;
        if (lhsSpan == rhsSpan) {
            while (j < (unsigned int)lhsObj->endIdx - (unsigned int)lhsObj->startIdx) {
                FixedStr lhsStr;
                FixedStr rhsStr;

                unsigned int idx1 = (unsigned int)lhsObj->startIdx + j;
                void** lhsEntry;
                if (idx1 < (unsigned int)lhsObj->endIdx) {
                    lhsEntry = (void**)(lhsObj->entries + ((uint64_t)idx1 << 4));
                } else {
                    if (BSScript_Internal_StackIndexMap_GetIndex_guard > _Init_thread_epoch) {
                        crt_Init_thread_header(&BSScript_Internal_StackIndexMap_GetIndex_guard);
                        if (BSScript_Internal_StackIndexMap_GetIndex_guard == -1) {
                            BSFixedString_ctor_b1040(&BSScript_Internal_StackIndexMap_GetIndex_static_BSFixedString, (void* const*)InputEvent_QUserEvent_7eed0());
                            BSScript_Internal_StackIndexMap_GetIndex_static_ptr = 0;
                            crt_atexit(BSFixedString_Release_On_c0650);
                            crt_Init_thread_footer(&BSScript_Internal_StackIndexMap_GetIndex_guard);
                        }
                    }
                    lhsEntry = &BSScript_Internal_StackIndexMap_GetIndex_static_BSFixedString;
                }
                lhsStr.assign(lhsEntry);
                Opaque_1414a1660_val1* val1 = (Opaque_1414a1660_val1*)lhsEntry[1];

                unsigned int idx2 = (unsigned int)rhsObj->startIdx + j;
                void** rhsEntry;
                if (idx2 < (unsigned int)rhsObj->endIdx) {
                    rhsEntry = (void**)(rhsObj->entries + ((uint64_t)idx2 << 4));
                } else {
                    if (BSScript_Internal_StackIndexMap_GetIndex_guard > _Init_thread_epoch) {
                        crt_Init_thread_header(&BSScript_Internal_StackIndexMap_GetIndex_guard);
                        if (BSScript_Internal_StackIndexMap_GetIndex_guard == -1) {
                            BSFixedString_ctor_b1040(&BSScript_Internal_StackIndexMap_GetIndex_static_BSFixedString, (void* const*)InputEvent_QUserEvent_7eed0());
                            BSScript_Internal_StackIndexMap_GetIndex_static_ptr = 0;
                            crt_atexit(BSFixedString_Release_On_c0650);
                            crt_Init_thread_footer(&BSScript_Internal_StackIndexMap_GetIndex_guard);
                        }
                    }
                    rhsEntry = &BSScript_Internal_StackIndexMap_GetIndex_static_BSFixedString;
                }
                rhsStr.assign(rhsEntry);
                eq = (lhsStr.data == rhsStr.data && rhsEntry[1] == val1);
                ++j;
                if (!eq)
                    return false;
            }
        }
        if (!eq)
            return false;
        unsigned int rhsCheck = BSScript_ByteCode_PackedInstructionStream_GetChecksum(rhsObj->tail48);
        return BSScript_ByteCode_PackedInstructionStream_GetChecksum(lhsObj->tail48) == rhsCheck;
    }

    return eq;
}
