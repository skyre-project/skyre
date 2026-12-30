// CombatBehaviorTreeNodeObject2: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorTreeNodeObject2.h
#include "types/CombatBehaviorTreeNode.h"
#include "types/CombatBehaviorTreeNodeObject2.h"
#include <intrin.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_140892270_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140892270_this {
    unsigned char _pad_0[0x28];
    void* blackboardKey;                        // 28  src: GUESS (medium)
    void* evaluateFunc;                        // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140892270_this) == 0x38, "Struct_140892270_this layout");
}

namespace {
struct Struct_140892270_cur;
}

namespace {
// Struct_140892270_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140892270_cur {
    unsigned char _pad_0[0x18];
    void* hashMap;                        // 18  src: GUESS (low)
    Struct_140892270_cur* combatController;        // 20  src: GUESS (low)
    unsigned char _pad_28[0x130];
    Struct_140892270_cur* controller;  // 158  src: GUESS (low)
};
static_assert(sizeof(Struct_140892270_cur) == 0x160, "Struct_140892270_cur layout");
}

namespace {
// Struct_140892270_threadCtx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140892270_threadCtx {
    unsigned char _pad_0[0x6A0];
    Struct_140892270_cur* currentThread;  // 6A0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140892270_threadCtx) == 0x6A8, "Struct_140892270_threadCtx layout");
}

namespace {
// Struct_140892270_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140892270_node {
    void* key;                        // 00  src: GUESS (medium)
    unsigned int offset;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140892270_node) == 0x18, "Struct_140892270_node layout");
}

namespace {
// Struct_140892270_hashMap: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140892270_hashMap {
    unsigned char _pad_0[0x8];
    unsigned char entryMap[0x4];           // 08  src: GUESS (low)
    unsigned int capacity;                 // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* sentinel;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    void* buckets;                        // 28  src: GUESS (low)
    void* storage;                        // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_140892270_hashMap) == 0x38, "Struct_140892270_hashMap layout");
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void* ByteBuffer_ReserveAdvance(void* self, void* out, unsigned int n);  // 14055f110
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void BSTHashMap_Insert_644c0(void* a, void* b, void* c, void* d);  // 1405644c0
extern "C" unsigned DAT_14369a278;
namespace {
struct OutSlot {
    void* p;
    unsigned v;
};
}

// sub_140891f20  name: CombatBehaviorTreeNodeObject2<CombatBehaviorSetBlackboardData,CombatBlackboardKey<AITimeStamp> * __ptr64,CombatBehaviorExpression<CombatBehaviorFunc<float (__cdecl*)(void)> > >::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObject2<CombatBehaviorSetBlackboardData,CombatBlackboardKey<AITimeStamp> * __ptr64,CombatBehaviorExpression<CombatBehaviorFunc<float (__cdecl*)(void)> > >::`scalar deleting destructor', vtable sim 0.74)
// sub_140891f20: scalar deleting destructor (base dtor, then sized delete of 0x38 bytes if flags & 1); returns this.
CombatBehaviorTreeNodeObject2* CombatBehaviorTreeNodeObject2::DeletingDtor_CombatBehaviorSetBlackboardData(unsigned int flags) {
    SKD_FN(140891f20);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x38);
    return this;
}

// sub_140892270  name: CombatBehaviorTreeNodeObject2<CombatBehaviorSetBlackboardData,CombatBlackboardKey<AITimeStamp> * __ptr64,CombatBehaviorExpression<CombatBehaviorFunc<float (__cdecl*)(void)> > >::Enter  // src: FO4_PDB (CombatBehaviorTreeNodeObject2<CombatBehaviorSetBlackboardData,CombatBlackboardKey<AITimeStamp> * __ptr64,CombatBehaviorExpression<CombatBehaviorFunc<float (__cdecl*)(void)> > >::Enter, grow rv6 G2)
// Table lookup keyed by self->+0x28 (TLS-backed hash map); stores float result from self->+0x30 callback into slot.
long long CombatBehaviorTreeNodeObject2::Enter_CombatBehaviorSetBlackboardData(void** owner /* src: GUESS (low) */) {
    SKD_FN(140892270);
    OutSlot o;  // src: GUESS (low)
    ByteBuffer_ReserveAdvance(owner, &o, 1);
    void* key = ((Struct_140892270_this*)this)->blackboardKey;  // src: GUESS (medium)
    char* tlsBase = (char*)__readgsqword(0x58);  // src: GUESS (medium)
    Struct_140892270_threadCtx* threadCtx = (Struct_140892270_threadCtx*)((char**)tlsBase)[(unsigned long long)g_tls_index];  // src: GUESS (low)
    Struct_140892270_cur* cur = threadCtx->currentThread;  // src: GUESS (low)
    cur = cur->controller;
    cur = cur->combatController;
    Struct_140892270_hashMap* hashMap = (Struct_140892270_hashMap*)cur->hashMap;  // src: GUESS (medium)
    float cbResult = ((float (*)(void))(((Struct_140892270_this*)this)->evaluateFunc))();  // src: GUESS (medium)
    unsigned hash;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&hash, (unsigned long long)key);
    char* buckets = (char*)hashMap->buckets;  // src: GUESS (medium)
    unsigned offset;  // src: GUESS (medium)
    Struct_140892270_node* node;  // src: GUESS (medium)
    unsigned mask = hashMap->capacity - 1;  // src: GUESS (low)
    unsigned long long bucketIdx = (unsigned long long)mask & (unsigned long long)hash;  // src: GUESS (low)
    if (buckets && (node = &((Struct_140892270_node*)buckets)[bucketIdx], node->next)) {
        while (node->key != key) {
            node = (Struct_140892270_node*)node->next;
            if ((char*)node == (char*)hashMap->sentinel)
                goto LABEL5;
        }
        offset = node->offset;
    } else {
    LABEL5:
        // Miss: grow storage and insert a new entry for this key
        ByteBuffer_ReserveAdvance(&hashMap->storage, &o, 4);
        char* storage = (char*)hashMap->storage;  // src: GUESS (medium)
        offset = o.v;
        unsigned slotOff = offset;  // src: GUESS (low)
        long long keyPair = (long long)key;  // src: GUESS (low)
        *(unsigned*)(storage + offset) = 0xFF7FFFFF;
        BSTHashMap_Insert_644c0(&hashMap->entryMap, &keyPair, &slotOff, &hash);
    }
    char* base = (char*)hashMap->storage;  // src: GUESS (medium)
    *(float*)(base + offset) = cbResult;
    return (long long)base;
}
