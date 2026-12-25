// combat_tree_builder.h -- builds a combat behaviour tree in the form the game's source used, one expression:
//     Branch("Repeat", Node(vtbl_..))[ Branch("First", ..) + Branch("Second", ..) ]
// [ ] hangs the nodes in it below a node, + puts nodes side by side. The branches are temporaries that live until the whole tree stands.
// Retail makes the last child first. MSVC does that here because the operators are calls, and because no `new` stands in the expression itself
// (it would make all nodes before the first branch): hence the functions Node().
// Names: src: GUESS (confidence: high) unless tagged; the operators are FO4's TreeBuilder::operator[] and CommonLib's AppendLastNode.
#pragma once
#include <stddef.h>
#include "types/CombatBehaviorTreeNode.h"
#include "types/MemoryManager.h"

namespace combat_tree {
struct Branch;
}
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void* BSTArrayBase_ctor(void* size);  // 140ce0970
extern "C" unsigned BSTArrayBase_AddUninitialized(void* size, void* allocator, unsigned capacity, unsigned itemSize);  // 140ce0a20
extern "C" void* BSTArrayHeapAllocator_ctor(void* array);  // 140ce0cb0
extern "C" char vtbl_1417e1408[];  // BSTArrayBase::IAllocatorFunctor
extern "C" char vtbl_1417e16e8[];  // .. of an array on the heap
extern "C" void BSTArrayBase_dtor_e0ca0(void* size);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* array);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* array);  // 140ce0f30
extern "C" clib::BSFixedString* BSFixedString_ctor_b0f90(clib::BSFixedString* out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" clib::BSFixedString* BSFixedString_MoveAssign(clib::BSFixedString* to, clib::BSFixedString* from);  // 140eb1250
extern "C" void* CombatBehaviorTreeNode_ctor(void* node);  // 1408752f0
extern "C" void* CombatBehaviorTreeNode_AddChild(CombatBehaviorTreeNode* parent, CombatBehaviorTreeNode* child);  // 140875390
extern "C" void CombatBehaviorTree_AddNode(combat_tree::Branch* out, const char* name, void* node);  // 140874040: names the node; a list of one
extern "C" void CombatBehaviorTree_AddRandomNode_CombatBehaviorExpression_80fb0(combat_tree::Branch* out, const char* name, const void* chance, void* node);
extern "C" void CombatBehaviorTree_AddRandomNode_CombatBehaviorExpression_810e0(combat_tree::Branch* out, const char* name, const void* chance, void* node);
extern "C" void CombatBehaviorTree_AddRandomNode_CombatBehaviorExpression_b65c0(combat_tree::Branch* out, const char* name, const void* chance, void* node);
extern "C" void* CombatBehaviorTree_CreateLink(const char* treeName);  // 1408740f0: a node that stands for another tree
extern "C" bool RollRandomChance(float chance);  // 1404270d0
extern "C" clib::BSFixedString* BSFixedString_ctor_b1040(clib::BSFixedString* to, const clib::BSFixedString* from);  // 140eb1040
extern "C" char DAT_141b58020[];   // an empty string
extern "C" char vtbl_1418ed270[];  // CombatBehaviorRepeat
extern "C" char vtbl_1418ed320[];  // CombatBehaviorFallbackSelector
extern "C" char vtbl_1418ed490[];  // CombatBehaviorIdle
extern "C" char vtbl_141957630[];  // CombatBehaviorParallel
extern "C" char vtbl_141957ee8[];  // CombatBehaviorSequence
extern "C" CombatBehaviorTreeNode* CombatBehaviorTree_TreeBuilder_GetNode(const combat_tree::Branch* branch);  // 140873f10

namespace combat_tree {

// CombatBehaviorTree::TreeBuilder: a list of nodes that become siblings (a BSTArray).
struct Branch {
    void* nodes;
    unsigned long long capacity;
    int count;

    typedef void AddRandomNode(Branch* out, const char* name, const void* chance, void* node);
    __forceinline Branch(const char* name, void* node) { CombatBehaviorTree_AddNode(this, name, node); }
    // A node that is tried only with the chance that `chance` computes for the actor.
    __forceinline Branch(const char* name, const void* chance, void* node) {
        CombatBehaviorTree_AddRandomNode_CombatBehaviorExpression_80fb0(this, name, chance, node);
    }
    __forceinline Branch(AddRandomNode* add, const char* name, const void* chance, void* node) { add(this, name, chance, node); }
    __forceinline explicit Branch(void* node) {  // without a name
        BSTArrayHeapAllocator_ctor(this);
        BSTArrayBase_ctor(&count);
        struct {
            const void* vtable;
            Branch* array;
        } allocator = {vtbl_1417e16e8, this};
        const unsigned index = BSTArrayBase_AddUninitialized(&count, &allocator, (unsigned)capacity, sizeof(void*));
        allocator.vtable = vtbl_1417e1408;
        if (index != 0xFFFFFFFF) ((void**)nodes)[index] = node;
    }
    Branch(const Branch&);  // not defined: a returned branch is built in place
    __forceinline ~Branch() {
        if (nodes) {
            BSTArrayHeapAllocator_Deallocate(this);
            count = 0;
        }
        BSTArrayBase_dtor_e0ca0(&count);
        BSTArrayHeapAllocator_dtor(this);
    }
    Branch& operator[](const Branch& children);  // 140873ee0
    Branch& operator+(const Branch& next);       // 140873e50
    __forceinline CombatBehaviorTreeNode* Root() const { return CombatBehaviorTree_TreeBuilder_GetNode(this); }
};
static_assert(sizeof(Branch) == 0x18, "TreeBuilder layout");
#pragma comment(linker, "/alternatename:??ABranch@combat_tree@@QEAAAEAU01@AEBU01@@Z=sub_140873ee0")
#pragma comment(linker, "/alternatename:??HBranch@combat_tree@@QEAAAEAU01@AEBU01@@Z=sub_140873e50")

struct OnGameHeap {
    static void* operator new(size_t size) {
        if (DAT_14369ac98 != 2) DAT_14369a810.OneTimeInit(&DAT_14369ac98);
        return MemoryManager_Allocate_size_align_aligned(&DAT_14369a810, size, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
};

// The nodes differ in their class (the vtable) and in what stands behind the common part.
struct NodeBase : OnGameHeap {
    const void* vtable;
    void* common[4];  // name, parent, children, their number
    __forceinline NodeBase(const void* itsVtable) {
        CombatBehaviorTreeNode_ctor(this);
        vtable = itsVtable;
    }
};
struct PlainNode : OnGameHeap {  // no settings of its own; retail clears it before the constructor
    const void* vtable = nullptr;
    void* common[4] = {};
    __forceinline PlainNode(const void* itsVtable) {
        CombatBehaviorTreeNode_ctor(this);
        vtable = itsVtable;
    }
};
template <class Setting>
struct SettingNode : NodeBase {
    Setting setting;
    __forceinline SettingNode(const void* itsVtable, const Setting& itsSetting) : NodeBase(itsVtable) { setting = itsSetting; }
};
template <class Value>
struct ValueNode : NodeBase {  // how much its child is worth to the selector above
    void* child;
    Value value;
    __forceinline ValueNode(const void* itsVtable, void* itsChild, const Value& itsValue) : NodeBase(itsVtable) {
        child = itsChild;
        value = itsValue;
    }
};
template <class Condition>
struct ConditionalNode : NodeBase {  // runs its child while the condition holds
    Condition condition;
    bool keepChecking;  // src: GUESS (confidence: low)
    __forceinline ConditionalNode(const void* itsVtable, const Condition& itsCondition, bool check) : NodeBase(itsVtable) {
        condition = itsCondition;
        keepChecking = check;
    }
};
__forceinline void* Node(const void* vtable) { return new PlainNode(vtable); }
template <class Setting>
__forceinline void* Node(const void* vtable, const Setting& setting) {
    return new SettingNode<Setting>(vtable, setting);
}

__forceinline void* Repeat() { return Node(vtbl_1418ed270); }                      // its child again and again
__forceinline void* Sequence() { return Node(vtbl_141957ee8); }                    // its children one after the other
__forceinline void* FallbackSelector() { return Node(vtbl_1418ed320); }            // the first child that can run
__forceinline void* Parallel() { return Node(vtbl_141957630); }                    // all children at once
__forceinline void* Idle(float seconds) { return Node(vtbl_1418ed490, seconds); }

// The expressions a node can hold: a function of the actor or the context, with an argument or compared with a number.
struct Function {
    const void* function;
};
struct FunctionAndArgument {
    const void* function;
    const void* argument;  // nothing when the argument is the attacker or the target: the function gets that anyway
};
struct FunctionAndNumber {
    const void* function;
    unsigned long long number;  // 32 bits in retail, and nothing behind them
};

struct FunctionAndFloat {
    const void* function;
    float number;
};
struct MemberFunction {  // a pointer to a member function of a class with several bases
    const void* function;
    unsigned long long thisOffset;
};
template <class First, class Second>
struct Pair {
    First first;
    Second second;
};
template <class First, class Second>
__forceinline Pair<First, Second> Both(const First& first, const Second& second) {
    return {first, second};
}

// Runs its child while the fighter holds a resource ("Movement", "Action"), which a node of higher priority can take away.
struct ResourceName {
    clib::BSFixedString text;
    __forceinline ResourceName(const char* name) { BSFixedString_ctor_b0f90(&text, name); }
    __forceinline ~ResourceName() { BSFixedString_Release(&text); }
};
template <class Setting>
struct ResourceNode : NodeBase {
    clib::BSFixedString resource;
    Setting setting;
    __forceinline ResourceNode(const void* itsVtable, const ResourceName& itsResource, const Setting& itsSetting) : NodeBase(itsVtable) {
        BSFixedString_ctor_b1040(&resource, &itsResource.text);
        setting = itsSetting;
    }
};
struct ResourceBranch : ResourceName, Branch {  // in the game's source the name was a temporary of the tree's expression: it lives as long as the branch
    template <class Setting>
    __forceinline ResourceBranch(const char* name, const void* vtable, const char* resource, const Setting& setting)
        : ResourceName(resource), Branch(name, new ResourceNode<Setting>(vtable, *this, setting)) {}
    ResourceBranch(const ResourceBranch&);  // not defined
};
template <class Setting>
__forceinline ResourceBranch HoldingResource(const char* name, const void* vtable, const char* resource, const Setting& setting) {
    return ResourceBranch(name, vtable, resource, setting);
}

__forceinline void SetName(void* node, const char* text) {
    clib::BSFixedString name;
    BSFixedString_MoveAssign(&((CombatBehaviorTreeNode*)node)->name, BSFixedString_ctor_b0f90(&name, text));
    BSFixedString_Release(&name);
}

// A node below a value node: `value` is the weight the selector above gives it.
template <class Value>
__forceinline Branch Valued(const char* name, void* node, const void* valueVtable, const Value& value) {
    void* valueNode = new ValueNode<Value>(valueVtable, node, value);
    SetName(node, name);
    char valueName[0x104];
    crt_sprintf_s_18990(valueName, sizeof(valueName), "ValueNode - %s", name);
    return Branch(valueName, valueNode);
}

// A node below a conditional node. Unlike a value node, the condition isn't the branch: that is the node itself.
template <class Condition>
__forceinline Branch BelowCondition(const char* format, const char* name, void* node, const void* vtable, const Condition& condition, bool keepChecking) {
    CombatBehaviorTreeNode* conditionNode = (CombatBehaviorTreeNode*)new ConditionalNode<Condition>(vtable, condition, keepChecking);
    char conditionName[0x104];
    crt_sprintf_s_18990(conditionName, sizeof(conditionName), format, name);
    SetName(conditionNode, conditionName);
    CombatBehaviorTreeNode_AddChild(conditionNode, (CombatBehaviorTreeNode*)node);
    return Branch(name, node);
}
template <class Condition>
__forceinline Branch Conditional(const char* name, void* node, const void* conditionVtable, const Condition& condition, bool keepChecking) {
    return BelowCondition("ConditionalNode - %s", name, node, conditionVtable, condition, keepChecking);
}
// A node that is tried only with the chance that `chance` computes.
template <class Chance>
__forceinline Branch WithChance(const char* name, void* node, const void* conditionVtable, const Chance& chance) {
    return BelowCondition("RandomNode - %s", name, node, conditionVtable, Both((const void*)&RollRandomChance, chance), true);
}
// The same where retail has a function for it: the chance is a function of the attacker, of attacker and target, or of the context.
__forceinline Branch WithChance(const char* name, void* node, const FunctionAndArgument& ofAttacker) {
    return Branch(&CombatBehaviorTree_AddRandomNode_CombatBehaviorExpression_80fb0, name, &ofAttacker, node);
}
__forceinline Branch WithChanceOfBoth(const char* name, void* node, const FunctionAndArgument& ofAttackerAndTarget) {
    return Branch(&CombatBehaviorTree_AddRandomNode_CombatBehaviorExpression_810e0, name, &ofAttackerAndTarget, node);
}
__forceinline Branch WithChance(const char* name, void* node, const Function& ofContext) {
    return Branch(&CombatBehaviorTree_AddRandomNode_CombatBehaviorExpression_b65c0, name, &ofContext, node);
}

}  // namespace combat_tree
