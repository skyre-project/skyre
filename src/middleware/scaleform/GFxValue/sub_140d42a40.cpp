// name: GFxMovieRoot::AddStickyVariable  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.357, 5 matched callees agree; declared void GFxMovieRoot::AddStickyVariable(GASString const &,GASValue const &,GFxMovie::SetVarType))
#include "types/GMemoryHeap.h"
#include "types/GASValue.h"
#include "types/GFxMovieRoot.h"
#include <new>
// sub_140d42a40: Scaleform GFx variable path resolution and hash table insertion
#include <stdint.h>
#include <string.h>

namespace {
// Struct_140d42a40_ht_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d42a40_ht_el {
    unsigned char nextIndex[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_140d42a40_ht_el) == 0x18, "Struct_140d42a40_ht_el layout");
}

namespace {
// Struct_140d42a40_ctx: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d42a40_ctx {
    unsigned char _pad_0[0x10];
    void* emptyString;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x208];
    void* rootPath;  // 220  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d42a40_ctx) == 0x228, "Struct_140d42a40_ctx layout");
}

namespace {
// Struct_140d42a40_mgr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d42a40_mgr {
    unsigned char _pad_0[0x10];
    void* emptyString;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d42a40_mgr) == 0x18, "Struct_140d42a40_mgr layout");
}

namespace {
struct Obj {
    const char* data;
    uint64_t pad08;
    uint32_t refCount;
    uint32_t hashFlags;
    uint32_t length;
};
}

extern "C" void** GASString_plus_08f30(void** leftHolder, void** out, void** a3);  // 140d08f30
extern "C" unsigned long long GASString_GetLength(long long* p);  // 140d0a470
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" __int64* GASString_Substring(char*** stringHolder, __int64* outRef, int startIndex, int endIndex);  // 140d0ab60
extern "C" void* GASValue_ctor_0b700(char* dst, char* src);  // 140d0b700
extern "C" void GASValue_assign(unsigned char* dst, unsigned char* src);  // 140d0be80
extern "C" char GASEnvironment_ParsePath(void* stringContext, void** varPath, void** path, void** var);  // 140d2c6d0
extern "C" void HashTable_Set(void* self, void* keyPtr, void* valPtr);  // 140d51b40

namespace {
struct GFxStr {
    Obj* pNode;

    __forceinline GFxStr(Obj* p) : pNode(p) {
        ++p->refCount;
    }
    __forceinline ~GFxStr() {
        if (--pNode->refCount == 0)
            GASStringNode_ReleaseNode(pNode);
    }
    __forceinline void assign(Obj* n) {
        ++n->refCount;
        if (--pNode->refCount == 0)
            GASStringNode_ReleaseNode(pNode);
        pNode = n;
    }
};

struct PathCtx {
    uint64_t ctx;
    uint8_t type;
};

struct EntryNode {
    Obj* key;
    unsigned char val[0x20];
    EntryNode* next;
    bool flag;

    __forceinline EntryNode(Obj* k, unsigned char* a3, int a4) {
        key = k;
        ++k->refCount;
        GASValue_ctor_0b700((char*)val, (char*)a3);
        next = nullptr;
        flag = (a4 == 2);
    }
};

struct HashSlot {
    int64_t next;
    Obj* key;
    EntryNode* val;
};

struct HashTable {
    uint64_t pad00;
    uint64_t sizeMask;
    uint64_t pad10;
};
}

extern "C" void sub_140d42a40(GFxMovieRoot* movieRoot /* src: GUESS (medium) */, void** varPath /* src: GUESS (medium) */, GASValue* src /* src: GUESS (medium) */, int setMode /* src: GUESS (medium) */) {
    PathCtx pathCtx;
    pathCtx.type = 8;
    Struct_140d42a40_mgr* mgr = (Struct_140d42a40_mgr*)(*(void**)&movieRoot->pGlobalContext);
    pathCtx.ctx = (uintptr_t)mgr;

    GFxStr s1((Obj*)mgr->emptyString);
    GFxStr s2((Obj*)((Struct_140d42a40_ctx*)pathCtx.ctx)->emptyString);

    if (GASEnvironment_ParsePath(&pathCtx, varPath, (void**)&s1.pNode, (void**)&s2.pNode)) {
        Obj* cur = s1.pNode;
        if (cur->length >= 5) {
            if (memcmp(cur->data, "_root", 5) == 0) {
                uintptr_t ctx = pathCtx.ctx;
                int len = GASString_GetLength((long long*)&s1.pNode);
                __int64 tmp1;
                __int64* sub = GASString_Substring((char***)&s1.pNode, &tmp1, 5, len);
                void* tmp2;
                void** cat = GASString_plus_08f30((void**)(ctx + 0x220), &tmp2, (void**)sub);
                s1.assign((Obj*)*cat);
                if (--((Obj*)tmp2)->refCount == 0)
                    GASStringNode_ReleaseNode((Obj*)tmp2);
                if (--((Obj*)tmp1)->refCount == 0)
                    GASStringNode_ReleaseNode((Obj*)tmp1);
                cur = s1.pNode;
            }
            if (memcmp(cur->data, "_level", 6) == 0)
                goto lookup;
        }
        {
            void* tmp1;
            void** cat = GASString_plus_08f30((void**)(pathCtx.ctx + 0x228), &tmp1, (void**)&s1.pNode);
            s1.assign((Obj*)*cat);
            if (--((Obj*)tmp1)->refCount == 0)
                GASStringNode_ReleaseNode((Obj*)tmp1);
            cur = s1.pNode;
        }
    lookup:;
    } else {
        if (s2.pNode->length == 0)
            return;
        s1.assign((Obj*)((Struct_140d42a40_ctx*)pathCtx.ctx)->rootPath);
    }

    Obj* target = s1.pNode;
    HashTable* ht = (HashTable*)movieRoot->StickyVariables;
    EntryNode* node = nullptr;

    if (ht) {
        uint64_t mask = ht->sizeMask;
        uint64_t hash = (uint32_t)mask & target->hashFlags;
        int64_t idx = hash;
        HashSlot* slot = (HashSlot*)((Struct_140d42a40_ht_el*)ht)[hash + 1].nextIndex;
        if (slot->next != -2 && ((uint32_t)mask & slot->key->hashFlags) == hash) {
            while (((uint32_t)mask & slot->key->hashFlags) != hash || slot->key != target) {
                idx = slot->next;
                if (idx == -1)
                    goto not_found;
                slot = (HashSlot*)((Struct_140d42a40_ht_el*)ht)[idx + 1].nextIndex;
            }
            if (idx >= 0) {
                HashSlot* foundSlot = (HashSlot*)((Struct_140d42a40_ht_el*)ht)[idx + 1].nextIndex;
                if (foundSlot) {
                    EntryNode* head = foundSlot->val;
                    if (head) {
                        EntryNode* curNode = head;
                        node = head;
                        while (curNode->key != s2.pNode) {
                            curNode = curNode->next;
                            node = curNode;
                            if (!curNode) {
                                void* heap = movieRoot->pHeap;
                                void* mem = ((GMemoryHeap*)heap)->vtbl->Alloc_A((GMemoryHeap*)heap, 0x38, 0);
                                EntryNode* newNode;
                                if (mem) {
                                    newNode = new (mem) EntryNode(s2.pNode, (unsigned char*)src, setMode);
                                } else {
                                    newNode = nullptr;
                                }
                                node = newNode;
                                if (newNode) {
                                    newNode->next = head->next;
                                    head->next = node;
                                }
                                return;
                            }
                        }
                        GASValue_assign(curNode->val, (unsigned char*)src);
                        if (!node->flag)
                            node->flag = (setMode == 2);
                        return;
                    }
                }
            }
        }
    }

not_found: {
    void* heap = movieRoot->pHeap;
    void* mem = ((GMemoryHeap*)heap)->vtbl->Alloc_A((GMemoryHeap*)heap, 0x38, 0);
    EntryNode* newNode;
    if (mem) {
        newNode = new (mem) EntryNode(s2.pNode, (unsigned char*)src, setMode);
    } else {
        newNode = nullptr;
    }
    node = newNode;
    if (newNode)
        HashTable_Set(&movieRoot->StickyVariables, &s1.pNode, &node);
}
}
