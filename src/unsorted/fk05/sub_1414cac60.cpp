// name: BSScript::Internal::VirtualMachine::CollectReloadDependencies  // src: GUESS (confidence: medium) (recursive walk over a dependency node list, visited-set check, and reload-list insertion, called fro)
// Reconstruct sub_1414cac60: recursive dependency resolver over ref-counted nodes and scatter table
#include "types/ScriptObjectTreeNode.h"
#include <intrin.h>
#include <stdint.h>
struct BSScript__ObjectTypeInfo;
struct ScriptObjectTreeNode;

namespace {
// Struct_1414cac60_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414cac60_a1 {
    unsigned char _pad_0[0x18];
    unsigned char visitedSet[0x20];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char objectMap[0x8];           // 38  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1414cac60_a1) == 0x40, "Struct_1414cac60_a1 layout");
}

namespace {
// Struct_1414cac60_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414cac60_unk00 {
    unsigned char _pad_0[0x58];
    unsigned char unk58[0x8];  // 58  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1414cac60_unk00) == 0x60, "Struct_1414cac60_unk00 layout");
}

// Opaque_1414cac60_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414cac60_a2;

namespace {
// Struct_1414cac60_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414cac60_obj {
    Struct_1414cac60_unk00* unk00;  // 00
};
static_assert(sizeof(Struct_1414cac60_obj) == 0x8, "Struct_1414cac60_obj layout");
}

extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0
extern "C" void BSScript_ObjectTypeInfo_dtor(BSScript__ObjectTypeInfo* self);  // 141491e00
extern "C" void BSTArray_dtor_c6d50(void* self);  // 1414c6d50
extern "C" void sub_1414c9000(ScriptObjectTreeNode* self, void* entry);
extern "C" bool BSTHashMap_GetAt(void* a1, void* keyPtr, void* outVal);  // 1414ca1a0
extern "C" char sub_1414ca640(void* self, void* keyPtr);
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c

extern "C" void sub_1414cac60(ScriptObjectTreeNode* a1, Opaque_1414cac60_a2* a2);

namespace {

struct Node38 {
    volatile long refCount;
    unsigned int pad4;
    unsigned long long key;
    Node38* next;
};

struct Ptr38 {
    Node38* p;
    __forceinline Ptr38() : p(nullptr) {}
    __forceinline ~Ptr38() {
        Node38* cur = p;
        if (cur && _InterlockedExchangeAdd(&cur->refCount, -1) == 1) {
            BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)cur);
            operator_delete_sized((__int64)cur);
        }
    }
    __forceinline void reset(Node38* n) {
        Node38* old = p;
        if (n != old) {
            if (n)
                _InterlockedIncrement(&n->refCount);
            p = n;
            if (old && _InterlockedExchangeAdd(&old->refCount, -1) == 1) {
                BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)old);
                operator_delete_sized((__int64)old);
            }
        }
    }
};

struct FixedStrGuard {
    char* data;
    __forceinline FixedStrGuard(void* src) {
        BSFixedString_ctor_b1040(&data, src);
    }
    __forceinline ~FixedStrGuard() {
        BSFixedString_Release(&data);
    }
};

struct Ptr28 {
    volatile long* p;
    __forceinline Ptr28() : p(nullptr) {}
    __forceinline ~Ptr28() {
        volatile long* cur = p;
        if (cur && _InterlockedExchangeAdd(cur, -1) == 1) {
            char* base = (char*)p;
            BSTArray_dtor_c6d50(base + 0x10);
            BSFixedString_Release(base + 0x8);
            operator_delete_sized((__int64)base);
        }
    }
};

struct ScatterEntry {
    unsigned long long key;
    ScatterEntry* next;
};

struct ScatterTable {
    char pad0[0xC];
    unsigned int mask;
    char pad10[0x8];
    ScatterEntry* sentinel;
    char pad20[0x8];
    ScatterEntry* entries;
};

}  // namespace

extern "C" void sub_1414cac60(ScriptObjectTreeNode* node /* src: GUESS (low) */, Opaque_1414cac60_a2* lookupKey /* src: GUESS (low) */) {
    if (sub_1414ca640(((Struct_1414cac60_a1*)node)->visitedSet, lookupKey))
        return;

    Ptr38 root;
    Struct_1414cac60_obj* obj = (Struct_1414cac60_obj*)node->unk00;
    typedef unsigned char(__fastcall * VFunc58)(void*, unsigned long long*, Node38**);
    VFunc58 fn = *(VFunc58*)(obj->unk00)->unk58;
    if (fn(obj, (unsigned long long*)lookupKey, &root.p)) {
        Ptr38 cur;
        Node38* first = root.p->next;
        if (first) {
            _InterlockedIncrement(&first->refCount);
            cur.p = first;
        }
        bool done = false;
        Node38* n = cur.p;
        if (n) {
            while (!done) {
                ScatterTable* tbl = (ScatterTable*)node->unk08;
                bool found = false;
                {
                    FixedStrGuard str(InputEvent_QUserEvent_7eed0());
                    unsigned int hash;
                    BSCRC32_CRC_8Bytes(&hash, n->key);
                    ScatterEntry* entries = tbl->entries;
                    if (entries) {
                        ScatterEntry* e = &entries[hash & (tbl->mask - 1)];
                        if (e->next) {
                            unsigned long long target = n->key;
                            while (e->key != target) {
                                e = e->next;
                                if (e == tbl->sentinel)
                                    goto not_found;
                            }
                            BSFixedString_assign_b11e0(&str.data, e);
                            found = true;
                        }
                    }
                not_found:;
                }
                if (found) {
                    sub_1414cac60(node, (Opaque_1414cac60_a2*)(&n->key));
                    done = true;
                } else {
                    cur.reset(n->next);
                    n = cur.p;
                }
                if (!n) {
                    if (done)
                        break;
                    goto fallback;
                }
            }
        } else {
        fallback:
            Ptr28 item;
            bool ok = BSTHashMap_GetAt(((Struct_1414cac60_a1*)node)->objectMap, lookupKey, &item.p);
            if (ok && item.p) {
                sub_1414c9000(node, &item.p);
            }
        }
    }
}
