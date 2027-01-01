// CombatBehaviorTreeValueNode: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorTreeValueNode.h
#include "combat_value_node_names.h"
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
extern "C" const char* crt_std_type_info_name(void* a, void* b);  // 1415a9810
extern "C" char DAT_142136fc0[];
extern "C" char DAT_14369a280[];
namespace {
struct TempStr {
    char* data;
    TempStr(const char* s) { BSFixedString_ctor_b0f90(&data, s); }
    ~TempStr() { BSFixedString_Release(&data); }
};
}
extern "C" char DAT_142136fd8[];
// Opaque_140871420_built: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140871420_built;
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
    // Build and store the name only if the static slot is still empty.
    if (BSFixedString_IsEmpty((char*)&CombatValueNodeUIntName())) {
        char buf[0x104] = "CombatBehaviorTreeValueNode - ";  // src: GUESS (high) (literal prefix in the code)
        const char* name = crt_std_type_info_name(g_CombatBehaviorTreeValueNode_unsigned_int_data, g_CombatBehaviorTreeValueNode_unsigned_int_GetClassType_data);  // src: GUESS (medium) (runtime suffix such as the value type name)
        strcat_s(buf, 0x104u, name);
        TempStr tmp(buf);  // src: GUESS (medium) (temporary string wrapper released at scope end)
        BSFixedString_MoveAssign((char*)&CombatValueNodeUIntName(), &tmp.data);
    }
    return (char*)&CombatValueNodeUIntName();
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
    if (BSFixedString_IsEmpty((char*)&CombatValueNodeFloatName())) {
        Tmp scratch;  // src: GUESS (low) (temporary string storage released by its destructor)
        strcpy(typeName, "CombatBehaviorTreeValueNode - ");
        memset(&typeName[0x1F], 0, 0xE5);
        const char* ownerName = crt_std_type_info_name(g_CombatBehaviorTreeValueNode_GetNodeTypeName_data, g_CombatBehaviorTreeValueNode_unsigned_int_GetClassType_data);  // src: GUESS (medium) (name fragment appended to the prefix)
        strcat_s(typeName, 0x104, ownerName);
        Opaque_140871420_built* built = (Opaque_140871420_built*)BSFixedString_ctor_b0f90(scratch.d, typeName);  // src: GUESS (medium) (string produced by the builder)
        BSFixedString_MoveAssign(&CombatValueNodeFloatName(), built);
    }
    return (long long*)&CombatValueNodeFloatName();
}
