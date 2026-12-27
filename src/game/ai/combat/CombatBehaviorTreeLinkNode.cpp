// CombatBehaviorTreeLinkNode: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorTreeLinkNode.h
#include "types/Struct_140874660.h"
#include "types/CombatBehaviorTree.h"
#include "types/CombatBehaviorThread.h"
#include "types/CombatBehaviorTreeNode.h"
#include "types/CombatBehaviorTreeLinkNode.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140875840_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140875840_self {
    unsigned char _pad_0[0x28];
    long long unk28;  // 28
};
static_assert(sizeof(Struct_140875840_self) == 0x30, "Struct_140875840_self layout");
}
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void* CombatBehaviorTreeManager_func(void);  // 140564db0
extern "C" void CombatBehaviorThread_Ascend(void* thread /* src: GUESS (high) */);  // 140872fa0
extern "C" void CombatBehaviorThread_SetCurrentNode(void* a, void* b);  // 140873020
extern "C" long long BSTHashMap_Find_745d0(char* self, long long* k);  // 1408745d0
extern "C" __declspec(thread) int boot_tls2a08;
extern "C" char* DAT_143254c90;
extern "C" int DAT_143254c98;
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);
extern "C" int crt_atexit(void (*func)(void));
extern "C" void crt_Init_thread_footer(int* guard);
extern "C" void crt_Init_thread_header(int* guard);
extern "C" void BSFixedString_Release_On_a1e30();

// sub_140874480  name: CombatBehaviorTreeLinkNode::~CombatBehaviorTreeLinkNode  // src: COMMONLIB (vtable slot 0x0: virtual ~CombatBehaviorTreeNode() = default)
// Calls sub_140eb1100(this+0x28), sub_140875320(this), optionally sub_1415a743c(this,0x30) when flag bit0 set; returns this.
CombatBehaviorTreeLinkNode* CombatBehaviorTreeLinkNode::DeletingDtor(unsigned int flag /* src: GUESS (low) (bit0 selects free-with-size path) */) {
    SKD_FN(140874480);
    BSFixedString_Release(&this->linkName);
    this->Destruct();
    if (flag & 1)
        ((void (*)(void*, unsigned int))operator_delete_sized)(this, 0x30);
    return this;
}

// sub_140875840  name: CombatBehaviorTreeLinkNode::Enter  // src: COMMONLIB (vtable slot 0x2: void Enter(CombatBehaviorThread* a_thread) override)
// sub_140875840: resolve record via k=a1+0x28; tail-dispatch to sub_140873020 or set flag and sub_140872fa0
void CombatBehaviorTreeLinkNode::Enter(CombatBehaviorThread* thread__p /* src: GUESS (high) */) {
    SKD_FN(140875840);
    CombatBehaviorThread* thread = thread__p;
    CombatBehaviorTreeLinkNode* self /* src: GUESS (high) */ = this;
    Struct_140874660* treeManager = (Struct_140874660*)CombatBehaviorTreeManager_func();  // src: GUESS (medium) (singleton manager returned by func)
    CombatBehaviorTree* record = (CombatBehaviorTree*)BSTHashMap_Find_745d0((char*)treeManager, &*(long long*)&self->linkName.data);  // src: GUESS (medium) (lookup keyed by self+0x28) [retyped record -> CombatBehaviorTree: GUESS (confidence: low), read off the code]
    CombatBehaviorTree* rec = record;  // src: GUESS (medium) (same value as record, typed as pointer)
    if (rec) {
        CombatBehaviorTreeNode* target = rec->root;  // src: GUESS (low) (pointer stored at record+0x10)
        if (target) {
            CombatBehaviorThread_SetCurrentNode(thread, target);
            return;
        }
    }
    // no target found: flag the thread (+0x148) and fall back to Ascend
    thread->status = 1;
    CombatBehaviorThread_Ascend(thread);
}

// sub_1408758b0  name: CombatBehaviorTreeLinkNode::Validate  // src: COMMONLIB (vtable slot 0x8: bool Validate(const CombatBehaviorTreeNode* a_node) override)
// Returns (*(int*)(a2+0x20) == 0) if sub_1408745d0(sub_140564db0(), a1+0x28) is non-null, else false.
unsigned int CombatBehaviorTreeLinkNode::Validate_1408758b0(CombatBehaviorTreeNode* node /* src: COMMONLIB (vtable slot 0x8 parameter) */) {
    SKD_FN(1408758b0);
    bool noChildren = node->childCount == 0;  // src: GUESS (high)
    Struct_140874660* manager = (Struct_140874660*)CombatBehaviorTreeManager_func();  // src: GUESS (medium)
    long long link = BSTHashMap_Find_745d0((char*)manager, (long long*)&this->linkName);  // src: GUESS (low)
    if (!link)
        return 0;
    return (unsigned int)(bool)(noChildren);
}

// sub_140875900  name: CombatBehaviorTreeLinkNode::GetType  // src: COMMONLIB (vtable slot 0x9: const BSFixedString& GetType() override)
// sub_140875900: thread-safe static BSFixedString initializer for "CombatBehaviorTreeLinkNode"
// static
char** CombatBehaviorTreeLinkNode::GetType_140875900() {
    SKD_FN(140875900);
    if (CombatBehaviorTreeLinkNode_GetType_guard > boot_tls2a08) {
        crt_Init_thread_header(&CombatBehaviorTreeLinkNode_GetType_guard);
        if (CombatBehaviorTreeLinkNode_GetType_guard == -1) {
            try {
                BSFixedString_ctor_b0f90(&CombatBehaviorTreeLinkNode_GetType_static_data, "CombatBehaviorTreeLinkNode");
                crt_atexit(BSFixedString_Release_On_a1e30);
            } catch (...) {
                throw;
            }
            crt_Init_thread_footer(&CombatBehaviorTreeLinkNode_GetType_guard);
        }
    }
    return &CombatBehaviorTreeLinkNode_GetType_static_data;
}
