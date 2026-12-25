// name: BSScript::`anonymous namespace'::AreFunctionsIdenticalForStack  // src: FO4_PDB (order: between 1414a0ac0 and 1414a1a00; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 810, here 923)
// sub_1414a1660: compares two BSScript type/class info objects for structural equality
#include <stdint.h>

namespace {
// Struct_1414a1660_r1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414a1660_r1 {
    void* unk00;  // 00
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
extern "C" unsigned int BSScript_ByteCode_PackedInstructionStream_GetChecksum(char* a1);  // 1414a3750
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void BSFixedString_Release_On_c0650();  // 1417c0650

extern "C" void* DAT_1433d38e8;
extern "C" uint64_t DAT_1433d38f0;
extern "C" int DAT_1433d38f8;
extern "C" __declspec(thread) int boot_tls2a08;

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

extern "C" bool sub_1414a1660(TypeObj** lhs /* src: GUESS (medium) */, TypeObj** rhs /* src: GUESS (medium) */) {
    TypeObj* p1 = *lhs;
    if (!p1)
        return *rhs == nullptr;  // src: GUESS (low)
    if (!*rhs)
        return false;

    Opaque_1414a1660_tmp1* tmp1;
    Opaque_1414a1660_tmp2* tmp2;
    Struct_1414a1660_r1* r2 = (Struct_1414a1660_r1*)((*(void***(__fastcall**)(TypeObj*, void**))((char*)((*rhs)->vtbl) + 0x20))(*rhs, (void**)&tmp1));  // src: GUESS (low)
    Struct_1414a1660_r1* r1 = (Struct_1414a1660_r1*)((*(void***(__fastcall**)(TypeObj*, void**))((char*)(p1->vtbl) + 0x20))(p1, (void**)&tmp2));
    if (r2->unk00 != r1->unk00)
        return false;

    TypeObj* q2 = *rhs;  // src: GUESS (low)
    unsigned int c1 = (*(unsigned int(__fastcall**)(TypeObj*))((char*)((*lhs)->vtbl) + 0x28))(*lhs);
    if (c1 != (*(unsigned int(__fastcall**)(TypeObj*))((char*)(q2->vtbl) + 0x28))(q2))
        return false;

    TypeObj* q3 = *rhs;  // src: GUESS (low)
    uint8_t f1 = (*(uint8_t(__fastcall**)(TypeObj*))((char*)((*lhs)->vtbl) + 0x40))(*lhs);
    if (f1 != (*(uint8_t(__fastcall**)(TypeObj*))((char*)(q3->vtbl) + 0x40))(q3))
        return false;

    TypeObj* q4 = *rhs;  // src: GUESS (low)
    uint8_t g1 = (*(uint8_t(__fastcall**)(TypeObj*))((char*)((*lhs)->vtbl) + 0x48))(*lhs);
    if (g1 != (*(uint8_t(__fastcall**)(TypeObj*))((char*)(q4->vtbl) + 0x48))(q4))
        return false;

    bool eq = true;
    for (unsigned int i = 0; i < (*(unsigned int(__fastcall**)(TypeObj*))((char*)((*lhs)->vtbl) + 0x28))(*lhs); ++i) {
        FixedStr s1;
        FixedStr s2;
        uint64_t v1 = 0;
        uint64_t v2 = 0;
        (*(void(__fastcall**)(TypeObj*, unsigned int, void**, uint64_t*))((char*)((*lhs)->vtbl) + 0x30))(*lhs, i, &s1.data, &v1);
        (*(void(__fastcall**)(TypeObj*, unsigned int, void**, uint64_t*))((char*)((*rhs)->vtbl) + 0x30))(*rhs, i, &s2.data, &v2);
        eq = (s1.data == s2.data && v2 == v1);
        if (!eq)
            return eq;
    }

    if (eq && !(*(uint8_t(__fastcall**)(TypeObj*))((char*)((*lhs)->vtbl) + 0x40))(*lhs)) {
        TypeObj* o1 = *lhs;
        TypeObj* o2 = *rhs;  // src: GUESS (low)
        int n2 = (int)o2->endIdx - (int)o2->startIdx;
        int n1 = (int)o1->endIdx - (int)o1->startIdx;
        eq = (n1 == n2);
        unsigned int j = 0;
        if (n1 == n2) {
            while (j < (unsigned int)o1->endIdx - (unsigned int)o1->startIdx) {
                FixedStr s1;
                FixedStr s2;

                unsigned int idx1 = (unsigned int)o1->startIdx + j;
                void** e1;
                if (idx1 < (unsigned int)o1->endIdx) {
                    e1 = (void**)(o1->entries + ((uint64_t)idx1 << 4));
                } else {
                    if (BSScript_Internal_StackIndexMap_GetIndex_guard > boot_tls2a08) {
                        crt_Init_thread_header(&BSScript_Internal_StackIndexMap_GetIndex_guard);
                        if (BSScript_Internal_StackIndexMap_GetIndex_guard == -1) {
                            BSFixedString_ctor_b1040(&BSScript_Internal_StackIndexMap_GetIndex_static_BSFixedString, (void* const*)InputEvent_QUserEvent_7eed0());
                            BSScript_Internal_StackIndexMap_GetIndex_static_ptr = 0;
                            crt_atexit(BSFixedString_Release_On_c0650);
                            crt_Init_thread_footer(&BSScript_Internal_StackIndexMap_GetIndex_guard);
                        }
                    }
                    e1 = &BSScript_Internal_StackIndexMap_GetIndex_static_BSFixedString;
                }
                s1.assign(e1);
                Opaque_1414a1660_val1* val1 = (Opaque_1414a1660_val1*)e1[1];

                unsigned int idx2 = (unsigned int)o2->startIdx + j;
                void** e2;
                if (idx2 < (unsigned int)o2->endIdx) {
                    e2 = (void**)(o2->entries + ((uint64_t)idx2 << 4));
                } else {
                    if (BSScript_Internal_StackIndexMap_GetIndex_guard > boot_tls2a08) {
                        crt_Init_thread_header(&BSScript_Internal_StackIndexMap_GetIndex_guard);
                        if (BSScript_Internal_StackIndexMap_GetIndex_guard == -1) {
                            BSFixedString_ctor_b1040(&BSScript_Internal_StackIndexMap_GetIndex_static_BSFixedString, (void* const*)InputEvent_QUserEvent_7eed0());
                            BSScript_Internal_StackIndexMap_GetIndex_static_ptr = 0;
                            crt_atexit(BSFixedString_Release_On_c0650);
                            crt_Init_thread_footer(&BSScript_Internal_StackIndexMap_GetIndex_guard);
                        }
                    }
                    e2 = &BSScript_Internal_StackIndexMap_GetIndex_static_BSFixedString;
                }
                s2.assign(e2);
                eq = (s1.data == s2.data && e2[1] == val1);
                ++j;
                if (!eq)
                    return false;
            }
        }
        if (!eq)
            return false;
        unsigned int h2 = BSScript_ByteCode_PackedInstructionStream_GetChecksum(o2->tail48);
        return BSScript_ByteCode_PackedInstructionStream_GetChecksum(o1->tail48) == h2;
    }

    return eq;
}
