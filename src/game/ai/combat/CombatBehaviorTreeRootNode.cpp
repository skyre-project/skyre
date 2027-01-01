// CombatBehaviorTreeRootNode: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorTreeRootNode.h
#include "static_fixed_name.h"
#include "types/CombatBehaviorTreeNode.h"
#include "types/CombatBehaviorTreeRootNode.h"
#include <windows.h>
#include <stdint.h>
#include <intrin.h>
#include "types/CombatBehaviorThread.h"
#include "global_names.h"  // global names

namespace {
// Struct_1408756c0_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408756c0_obj {
    unsigned char _pad_0[0x140];
    unsigned long long previousNode;  // 140  src: GUESS (low) (field of CombatBehaviorThread)
};
static_assert(sizeof(Struct_1408756c0_obj) == 0x148, "Struct_1408756c0_obj layout");
}

namespace {
// Struct_140875770_ctx: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140875770_ctx {
    unsigned char _pad_0[0x140];
    long long previousNode;  // 140  src: GUESS (low) (field of CombatBehaviorThread)
};
static_assert(sizeof(Struct_140875770_ctx) == 0x148, "Struct_140875770_ctx layout");
}
struct Struct_1408756c0;
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" long long ByteBuffer_AppendQword(void* buf, void* value);  // 1408759b0
extern "C" void CombatBehaviorThread_Descend(void* a, void* b);  // 140872ff0
extern "C" char DAT_143254c80[];
extern "C" int DAT_143254c88;
extern "C" unsigned int DAT_14369a278;
extern "C" void dtor_1417a1e40(void);
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
namespace {
struct InitFooter {
    int* g;
    ~InitFooter() { crt_Init_thread_footer(g); }
};
}
// Opaque_140875700_val: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140875700_val;
extern "C" void sub_140872fd0(void* a, void* b);

// sub_1408744c0  name: CombatBehaviorTreeRootNode::~CombatBehaviorTreeRootNode  // src: GUESS (confidence: high) (scalar deleting dtor: calls base dtor sub_140875320, then optional sized delete)
CombatBehaviorTreeRootNode* CombatBehaviorTreeRootNode::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1408744c0);
    this->Destruct();
    if ((flags & 1) != 0)
        ((void (*)(void**, unsigned int))operator_delete_sized)((void**)this, 0x28);
    return this;
}

// sub_1408756c0  name: CombatBehaviorTreeRootNode::Enter  // src: LE_MAP (?Enter@CombatBehaviorTreeRootNode@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x2 of CombatBehaviorTreeRootNode)
// Loads this->+0x140 into a local, calls sub_1408759b0(this,&local), then tail-calls sub_140872ff0(this,0).
void CombatBehaviorTreeRootNode::Enter(char* obj /* src: GUESS (low) receives the +0x140 field */) {
    SKD_FN(1408756c0);
    unsigned long long field140 = ((Struct_1408756c0_obj*)obj)->previousNode;  // src: GUESS (medium) value copied from obj+0x140
    ByteBuffer_AppendQword(obj, &field140);
    CombatBehaviorThread_Descend(obj, 0);
}

// sub_140875770  name: CombatBehaviorTreeRootNode::LoadGame  // src: LE_MAP (?LoadGame@CombatBehaviorTreeRootNode@@UBEXPAVCombatBehaviorThread@@PAVBGSLoadFormBuffer@@@Z, matched by vtable slot 0x7 of CombatBehaviorTreeRootNode)
// sub_140875770: copies qword at a2+0x140 to a local and forwards (a2, &local) to sub_1408759b0.
int64_t CombatBehaviorTreeRootNode::LoadGame(void* ctx /* src: GUESS (low) */) {
    SKD_FN(140875770);
    int64_t field140 = ((Struct_140875770_ctx*)ctx)->previousNode;  // src: GUESS (high)
    return ByteBuffer_AppendQword(ctx, &field140);
}

// sub_1408757a0  name: CombatBehaviorTreeRootNode::GetType  // src: LE_MAP (?GetType@CombatBehaviorTreeRootNode@@UBEABVBSFixedString@@XZ, matched by vtable slot 0x9 of CombatBehaviorTreeRootNode)
void* CombatBehaviorTreeRootNode::GetSingleton() {
    SKD_FN(1408757a0);
    static StaticFixedName name("CombatBehaviorTreeRootNode");
    return (void*)&name;
}

// sub_140875700  name: CombatBehaviorTreeRootNode::Update  // src: LE_MAP (?Update@CombatBehaviorTreeRootNode@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x4 of CombatBehaviorTreeRootNode)
// sub_140875700: pop last pointer from buffer in thread and forward to sub_140872fd0
void CombatBehaviorTreeRootNode::Update_140875700(CombatBehaviorThread* thread /* src: GUESS (medium) */) {
    SKD_FN(140875700);
    (void)((void*)this);
    uint32_t off = thread->stack.size - 8;
    Opaque_140875700_val* val = (Opaque_140875700_val*)*(char**)(thread->stack.buffer + off);
    thread->stack.size = off;
    sub_140872fd0(thread, val);
}

// sub_140875730  name: CombatBehaviorTreeRootNode::Abort  // src: FO4_PDB (order: between 140875700 and 140875770; same size, bytes nearly identical, no other candidate close, 2 direct neighbours paired; FO4 size 7, here 7)
void CombatBehaviorTreeRootNode::Abort(void* b) {
    SKD_FN(140875730);
    void*** a = (void***)this;
    ((void (*)(void*, void*))((const CombatBehaviorTreeNode_vtbl*)(*a))->Update)(a, b);  // class: GUESS (confidence: medium) (read, not recorded)
}
