// CombatBehaviorTreeValueNode: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorTreeValueNode.h
#include "types/CombatBehaviorTreeNode.h"
#include "types/CombatBehaviorTreeValueNode.h"
#include <windows.h>
#include <stdint.h>
#include <string.h>
#include <intrin.h>
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" char* BSFixedString_MoveAssign(void* a, void* b);  // 140eb1250
extern "C" bool BSFixedString_IsEmpty(const char* a);  // 140eb1270
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void BSFixedString_Release_On_a1fd0();  // 1417a1fd0
extern "C" const char* crt_std_type_info_name(void* a, void* b);  // 1415a9810
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" int DAT_143254bd0;
extern "C" char DAT_143254bc8[];
extern "C" char DAT_142136fc0[];
extern "C" char DAT_14369a280[];
namespace {
struct TempStr {
    char* data;
    TempStr(const char* s) { BSFixedString_ctor_b0f90(&data, s); }
    ~TempStr() { BSFixedString_Release(&data); }
};
}
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_143254be0;
extern "C" long long DAT_143254bd8;
extern "C" char DAT_142136fd8[];
// Opaque_140871420_built: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140871420_built;
extern "C" void dtor_1417a1e00(void);
namespace {
struct Tmp {
    char d[8];
    ~Tmp() { BSFixedString_Release(d); }
};
}

// sub_14087c4f0  name: CombatBehaviorTreeValueNode<unsigned int>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeValueNode<unsigned int>::`scalar deleting destructor', vtable sim 0.74)
// sub_14087c4f0: calls sub_140875320((CombatBehaviorTreeNode*)self); if (flag & 1) releases self with size 0x30; returns self.
CombatBehaviorTreeValueNode* CombatBehaviorTreeValueNode::DeletingDtor_UInt(unsigned int deleteFlag /* src: GUESS (medium) */) {
    SKD_FN(14087c4f0);
    this->Destruct();
    // bit 0 requests that the object be freed with its 0x30-byte size
    if ((deleteFlag & 1) != 0)
        operator_delete_sized(this, 0x30);
    return this;
}

// sub_14087d3b0  name: CombatBehaviorTreeValueNode<unsigned int>::GetType  // src: LE_MAP (?GetType@?$CombatBehaviorTreeValueNode@I@@UBEABVBSFixedString@@XZ, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
// Returns the static BSFixedString for "CombatBehaviorTreeValueNode - <T>".
char* CombatBehaviorTreeValueNode::GetType_UInt() {
    SKD_FN(14087d3b0);
    // One-time init guard for the static name string (runs once per process).
    if (CombatBehaviorTreeValueNode_unsigned_int_GetType_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&CombatBehaviorTreeValueNode_unsigned_int_GetType_guard);
        if (CombatBehaviorTreeValueNode_unsigned_int_GetType_guard == -1) {
            *(uint64_t*)CombatBehaviorTreeValueNode_unsigned_int_GetType_static_data = 0;
            crt_atexit(BSFixedString_Release_On_a1fd0);
            crt_Init_thread_footer(&CombatBehaviorTreeValueNode_unsigned_int_GetType_guard);
        }
    }
    // Build and store the name only if the static slot is still empty.
    if (BSFixedString_IsEmpty(CombatBehaviorTreeValueNode_unsigned_int_GetType_static_data)) {
        char buf[0x104] = "CombatBehaviorTreeValueNode - ";  // src: GUESS (high) (literal prefix in the code)
        const char* name = crt_std_type_info_name(g_CombatBehaviorTreeValueNode_unsigned_int_data, g_CombatBehaviorTreeValueNode_unsigned_int_GetClassType_data);  // src: GUESS (medium) (runtime suffix such as the value type name)
        strcat_s(buf, 0x104u, name);
        TempStr tmp(buf);  // src: GUESS (medium) (temporary string wrapper released at scope end)
        BSFixedString_MoveAssign(CombatBehaviorTreeValueNode_unsigned_int_GetType_static_data, &tmp.data);
    }
    return CombatBehaviorTreeValueNode_unsigned_int_GetType_static_data;
}

// sub_140888460  name: CombatBehaviorTreeValueNode<float>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeValueNode<float>::`scalar deleting destructor', vtable sim 0.74)
// sub_140888460: call sub_140875320((CombatBehaviorTreeNode*)self); if (flag & 1) release self with size 0x30; return self.
CombatBehaviorTreeValueNode* CombatBehaviorTreeValueNode::DeletingDtor_float(unsigned int flag) {
    SKD_FN(140888460);
    this->Destruct();
    if (flag & 1) operator_delete_sized(this, 0x30);
    return this;
}

// sub_140871420  name: CombatBehaviorTreeValueNode<float>::GetClassType  // src: FO4_PDB (CombatBehaviorTreeValueNode<float>::GetClassType, confidence: medium; stands at the same place in 1 paired function; 1 neighbours of the same source file paired; size 1.18; callees same 2, other 2)
// static
long long* CombatBehaviorTreeValueNode::GetNodeTypeName() {
    SKD_FN(140871420);
    char typeName[280];  // src: GUESS (medium) (buffer holding the type-name string)
    if (CombatBehaviorTreeValueNode_float_GetType_guard > *(int*)(((char*)((char**)__readgsqword(0x58))[g_tls_index]) + 0x2a08)) {
        crt_Init_thread_header(&CombatBehaviorTreeValueNode_float_GetType_guard);
        if (CombatBehaviorTreeValueNode_float_GetType_guard == -1) {
            CombatBehaviorTreeValueNode_float_GetType_static_data = 0;
            crt_atexit(dtor_1417a1e00);
            crt_Init_thread_footer(&CombatBehaviorTreeValueNode_float_GetType_guard);
        }
    }
    if (BSFixedString_IsEmpty((char*)&CombatBehaviorTreeValueNode_float_GetType_static_data)) {
        Tmp scratch;  // src: GUESS (low) (temporary string storage released by its destructor)
        strcpy(typeName, "CombatBehaviorTreeValueNode - ");
        memset(&typeName[0x1F], 0, 0xE5);
        const char* ownerName = crt_std_type_info_name(g_CombatBehaviorTreeValueNode_GetNodeTypeName_data, g_CombatBehaviorTreeValueNode_unsigned_int_GetClassType_data);  // src: GUESS (medium) (name fragment appended to the prefix)
        strcat_s(typeName, 0x104, ownerName);
        Opaque_140871420_built* built = (Opaque_140871420_built*)BSFixedString_ctor_b0f90(scratch.d, typeName);  // src: GUESS (medium) (string produced by the builder)
        BSFixedString_MoveAssign(&CombatBehaviorTreeValueNode_float_GetType_static_data, built);
    }
    return &CombatBehaviorTreeValueNode_float_GetType_static_data;
}
