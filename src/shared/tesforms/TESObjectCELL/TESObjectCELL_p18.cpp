// TESObjectCELL: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESObjectCELL.h
#include "types/TESBoundObject.h"
#include "engine_slots.h"
#include "types/BSHandleRefObject.h"
#include "types/TESObjectLIGH.h"
#include "types/NiRefObject.h"
#include "types/TESRegion.h"
#include "types/LOADED_CELL_DATA.h"
#include "types/TESObjectCELL.h"
#include "types/Sky.h"
#include "types/BSFadeNode.h"
#include "types/TESForm.h"
#include <intrin.h>
#include "types/TESObjectREFR.h"
#include "types/BGSLightingTemplate.h"

namespace {
// Struct_1402d94b0_unk80_el: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_1402d94b0_unk80_el {
    char* firstNode;  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_1402d94b0_node_v: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1402d94b0_node_v {
    unsigned char _pad_0[0x8];
    char* key;                        // 08  src: GUESS (medium)
    char* mappedValue;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402d94b0_node_v) == 0x18, "Struct_1402d94b0_node_v layout");
}

namespace {
// Struct_1402d94b0_owner_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402d94b0_owner_2 {
    unsigned char _pad_0[0x70];
    unsigned char emittanceSourceMap[0x20];          // 70  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char emittanceLightMap[0x8];           // 90  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1402d94b0_owner_2) == 0x98, "Struct_1402d94b0_owner_2 layout");
}

namespace {
// Struct_1402d94b0_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402d94b0_node {
    unsigned char _pad_0[0x8];
    unsigned int key;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned int mappedValue;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402d94b0_node) == 0x14, "Struct_1402d94b0_node layout");
}

namespace {
// Struct_1402d94b0_parent: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402d94b0_parent {
    unsigned char _pad_0[0x118];
    unsigned char unk118[0x8];  // 118  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1402d94b0_parent) == 0x120, "Struct_1402d94b0_parent layout");
}

// Opaque_1402d94b0_v7: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402d94b0_v7;

// Opaque_1402d9b30_resolved: an object the code only passes on; src: SHAPE (class not known)
struct Struct_14017be10;
struct Opaque_1402d9b30_resolved;
extern "C" bool tArray_RemoveFirstInt(void* arr, int* key);  // 1402dc220
extern "C" void BSSimpleList_delete_dc830(void*, int);  // 1402dc830
namespace {
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
struct TagScope {
    unsigned old;
    TagScope(unsigned t /* src: GUESS (high) (new alloc tag value) */) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = t;
    }
    ~TagScope() { core1_tlsAllocTag = old; }
};
struct Node {
    int key;
    int pad;
    Node* next;
};
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, Struct_14017be10* out);  // 14017ebe0
extern "C" char* TESObjectREFR_GetEmittanceSource(char* a);  // 140301ff0
extern "C" void Sky_AddSkyStaticReference(char* self, unsigned* idp);  // 140418f10
extern "C" void BSShaderManager_SetExternalEmittanceRecurse(BSFadeNode* self, unsigned long long v);  // 1414ebfd0
namespace {
typedef unsigned (*HashFn)(char* map, void* key);
typedef char (*EqFn)(char* map, void* a, void* b);
typedef void (*CtorFn)(char* map, void* node, void* key, void* val);
typedef void* (*AllocFn)(char* map);
typedef void* (*RefVfn)(char* self);

inline void** vt(char* map) { return *(void***)map; }
struct TagScope_1402d94b0 {
    unsigned* p;
    unsigned old;
    TagScope_1402d94b0(unsigned v) : p(&core1_tlsAllocTag), old(*p) { *p = v; }
    ~TagScope_1402d94b0() { *p = old; }
};
struct RefPtr {
    char* p;
    RefPtr() : p(0) {}
    ~RefPtr() {
        if (p && (_InterlockedDecrement((volatile long*)&((TESObjectREFR*)p)->_refCount) & 0x3ff) == 0)
            ((NiRefObject*)(p + 0x20))->DeleteThis();
    }
};
}
extern "C" void Sky_RemoveSkyStaticReference(void* mgr, void* key);  // 140419020
namespace {
struct TagScope_1402d97c0 {
    unsigned old;
    TagScope_1402d97c0(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope_1402d97c0() { core1_tlsAllocTag = old; }
};
struct RefG {
    char* p;
    explicit RefG(char* q) : p(q) {}
    ~RefG() {
        if (p && (_InterlockedDecrement((volatile long*)&((TESObjectREFR*)p)->_refCount) & 0x3FF) == 0)
            ((void (*)(void*))(*(const BSHandleRefObject_vtbl**)&static_cast<BSHandleRefObject&>(*(TESObjectREFR*)p))->DeleteThis)(&static_cast<BSHandleRefObject&>(*(TESObjectREFR*)p));  // class: GUESS (confidence: medium) (read, not recorded)
    }
};
struct Node_1402d97c0 {
    Node_1402d97c0* next;
    int key;
};
struct PNode {
    PNode* next;
    void* key;
};
struct MapI {
    virtual void v0();
    virtual unsigned Hash(int*);
    virtual bool Eq(int*, int*);
    virtual void v3();
    virtual void FreeA(void*);
    virtual void v5();
    virtual void FreeB(void*);
    void* pad8;
    void** buckets;
    int count;
};
struct MapP {
    virtual void v0();
    virtual unsigned Hash(void*);
    virtual bool Eq(void*, void*);
    virtual void v3();
    virtual void FreeA(void*);
    virtual void v5();
    virtual void FreeB(void*);
    void* pad8;
    void** buckets;
    int count;
};
}
namespace {
struct TagScope_1402d9b30 {
    unsigned old;
    TagScope_1402d9b30(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope_1402d9b30() { core1_tlsAllocTag = old; }
};
}
namespace {
struct TagScope_1402d9dd0 {
    unsigned old;
    TagScope_1402d9dd0(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope_1402d9dd0() { core1_tlsAllocTag = old; }
};
struct RefG_1402d9dd0 {
    char* p;
    explicit RefG_1402d9dd0(char* q) : p(q) {}
    ~RefG_1402d9dd0() {
        if (p && (_InterlockedDecrement((volatile long*)(p + 0x28)) & 0x3FF) == 0)
            ((void (*)(void*))(*(const BSHandleRefObject_vtbl**)(p + 0x20))->DeleteThis)(p + 0x20);  // class: GUESS (confidence: medium) (read, not recorded)
    }
};
struct LNode {
    int key;
    int pad;
    LNode* next;
};
}

// sub_1402d9280  name: TESObjectCELL::RemoveEmittanceRef  // src: LE_MAP (?RemoveEmittanceRef@TESObjectCELL@@QAEXV?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BA@$09@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1402d9280 -- under alloc tag 0x6a, remove key from two arrays and from the keyed list in the sub-object at +0x130
void TESObjectCELL::RemoveEmittanceRef(int* key /* src: GUESS (medium) (key searched for in the lists) */) {
    SKD_FN(1402d9280);
    TagScope tagScope(0x6a);  // src: GUESS (high) (RAII restore of the alloc tag)
    if (this->loadedData != nullptr) {
        tArray_RemoveFirstInt((char*)&((BGSLightingTemplate*)(*(BGSLightingTemplate**)&this->loadedData))->data.clipDist, key);
        LOADED_CELL_DATA* tmpl = this->loadedData;  // src: GUESS (low) (base pointer for the +0x30 list head and +0x58 array)
        Node* head = (Node*)&tmpl->largeAnimatedRefs;  // src: GUESS (medium) (sentinel head of the keyed list)
        Node* headNext = head->next;  // src: GUESS (medium) (node after the list head)
        if (*key != 0 && (headNext != 0 || head->key != 0)) {
            Node* cur = head;  // src: GUESS (medium) (list walk cursor)
            Node* prev = head;  // src: GUESS (medium) (node preceding cur)
            while (cur) {
                if (cur->key == *key) {
                    if (cur == head) {
                        if (headNext == 0) {
                            head->key = 0;
                            break;
                        }
                        head->next = headNext->next;
                        head->key = headNext->key;
                        headNext->next = 0;
                        cur = headNext;
                    } else {
                        prev->next = cur->next;
                        cur->next = 0;
                    }
                    BSSimpleList_delete_dc830(cur, 1);
                    break;
                }
                prev = cur;
                cur = cur->next;
            }
        }
        tArray_RemoveFirstInt((char*)(*(BGSLightingTemplate**)&this->loadedData) + 0x58, key);
    }
}

// sub_1402d94b0  name: TESObjectCELL::AddEmittanceRef  // src: FO4_PDB (?AddEmittanceRef@TESObjectCELL@@QEAAXV?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BF@$04@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
void TESObjectCELL::AddEmittanceRef(unsigned* handle) {
    SKD_FN(1402d94b0);
    TagScope_1402d94b0 tag(0x6a);
    RefPtr rp;
    char*& ref = rp.p;
    BSPointerHandleManagerInterface_GetSmartPointer(handle, (Struct_14017be10*)&ref);
    if (this->loadedData && ref && ((TESObjectREFR*)ref)->Get3D2()) {  // class: RECORDED (receiver seen in the original game)
        if (((TESBoundObject*)(((TESObjectREFR*)ref)->data.objectReference))->formType == 0x1f) {
            unsigned key = *handle;
            Opaque_1402d94b0_v7* object3D = (Opaque_1402d94b0_v7*)((TESObjectREFR*)ref)->Get3D2();  // class: RECORDED (receiver seen in the original game)  // src: GUESS (confidence: medium)
            LOADED_CELL_DATA* owner = (LOADED_CELL_DATA*)(*(BGSLightingTemplate**)&this->loadedData);
            char* map = (char*)((Struct_1402d94b0_owner_2*)owner)->emittanceLightMap;
            unsigned lookupKey = key;
            unsigned idx = ((HashFn)((const NiTMapBase_vtbl*)(vt(map)))->KeyToHashIndex)(map, &lookupKey);  // class: GUESS (confidence: medium) (read, not recorded)
            char* bucket = (char*)&((Struct_1402d94b0_unk80_el*)owner->emittanceLightMapBuckets)[(unsigned long long)idx];
            Struct_1402d94b0_node* node = (Struct_1402d94b0_node*)*(char***)bucket;
            for (; node; node = (Struct_1402d94b0_node*)*(char**)node) {
                unsigned nk = node->key;
                unsigned compareKey = key;
                if (((EqFn)((const NiTMapBase_vtbl*)(vt(map)))->IsKeysEqual)(map, &compareKey, &nk)) {  // class: GUESS (confidence: medium) (read, not recorded)
                    ((Struct_1402d94b0_node_v*)node)->mappedValue = (char*)object3D;
                    goto done;
                }
            }
            {
                char** n = (char**)((AllocFn)((const NiTMapBase_vtbl*)(vt(map)))->NewItem)(map);  // class: GUESS (confidence: medium) (read, not recorded)
                unsigned insertKey = key;
                ((CtorFn)((const NiTMapBase_vtbl*)(vt(map)))->SetValue)(map, n, &insertKey, object3D);  // class: GUESS (confidence: medium) (read, not recorded)
                *n = ((Struct_1402d94b0_unk80_el*)owner->emittanceLightMapBuckets)[(unsigned long long)idx].firstNode;
                *(char***)&((Struct_1402d94b0_unk80_el*)owner->emittanceLightMapBuckets)[(unsigned long long)idx].firstNode = n;
                ++owner->unkA8;
            }
        } else {
            TESForm* parent = (TESForm*)TESObjectREFR_GetEmittanceSource(ref);
            bool addMap = true;
            char* dst = 0;
            if (parent) {
                unsigned char t = parent->formType;
                if (t == 0x1f)
                    dst = (char*)&((TESObjectLIGH*)parent)->emittanceColor;
                else if (t == 0x3a)
                    dst = (char*)&((TESRegion*)parent)->emittanceColor;
            }
            if (((TESObjectREFR*)ref)->IsSkyStaticRef()) {
                dst = ((char*)Sky::GetInstance()) + 0x144;
                addMap = false;
                unsigned k = *handle;
                Sky_AddSkyStaticReference((char*)(Sky::GetInstance()), &k);
            }
            if (dst) {
                BSFadeNode* r = (BSFadeNode*)(((TESObjectREFR*)ref)->Get3D2());  // class: RECORDED (receiver seen in the original game)
                BSShaderManager_SetExternalEmittanceRecurse(r, (unsigned long long)dst);
                if (addMap) {
                    unsigned key = *handle;
                    LOADED_CELL_DATA* owner = (LOADED_CELL_DATA*)(*(BGSLightingTemplate**)&this->loadedData);
                    char* map = (char*)((Struct_1402d94b0_owner_2*)owner)->emittanceSourceMap;
                    typedef unsigned (*HashPFn)(char* map, char* key);
                    typedef char (*EqPFn)(char* map, char* a, void* b);
                    typedef void (*CtorPFn)(char* map, void* node, char* key, void* val);
                    unsigned idx = ((HashPFn)((const NiTMapBase_vtbl*)(vt(map)))->KeyToHashIndex)(map, (char*)parent);  // class: GUESS (confidence: medium) (read, not recorded)
                    char* bucket = (char*)&((Struct_1402d94b0_unk80_el*)(*(char**)&(*(char**)&owner->emittanceSourceMapBuckets)))[(unsigned long long)idx];
                    Struct_1402d94b0_node* node = (Struct_1402d94b0_node*)*(char***)bucket;
                    for (; node; node = (Struct_1402d94b0_node*)*(char**)node) {
                        if (((EqPFn)((const NiTMapBase_vtbl*)(vt(map)))->IsKeysEqual)(map, (char*)parent, ((Struct_1402d94b0_node_v*)node)->key)) {  // class: GUESS (confidence: medium) (read, not recorded)
                            node->mappedValue = key;
                            goto done;
                        }
                    }
                    {
                        char** n = (char**)((AllocFn)((const NiTMapBase_vtbl*)(vt(map)))->NewItem)(map);  // class: GUESS (confidence: medium) (read, not recorded)
                        unsigned insertKey = key;
                        ((CtorPFn)((const NiTMapBase_vtbl*)(vt(map)))->SetValue)(map, n, (char*)parent, &insertKey);  // class: GUESS (confidence: medium) (read, not recorded)
                        *n = ((Struct_1402d94b0_unk80_el*)(*(char**)&(*(char**)&owner->emittanceSourceMapBuckets)))[(unsigned long long)idx].firstNode;
                        *(char***)&((Struct_1402d94b0_unk80_el*)(*(char**)&(*(char**)&owner->emittanceSourceMapBuckets)))[(unsigned long long)idx].firstNode = n;
                        ++owner->unk88;
                    }
                }
            }
        }
    }
done:;
}

// sub_1402d97c0  name: TESObjectCELL::RemoveReferenceFromMaps  // src: GUESS (confidence: medium) (looks up a ref by handle, erases its node from one of two hash maps on lightingTemplate, releases th)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1402d97c0 - under alloc-tag scope 0x6a, look up an object by id and erase its entry from one of two
// hash maps on the owner (+0x130), chosen by the object kind; releases the looked-up object at the end.
void TESObjectCELL::RemoveReferenceFromMaps(int* refKey /* src: GUESS (medium) */) {
    SKD_FN(1402d97c0);
    TagScope_1402d97c0 tag(0x6a);  // src: GUESS (low) alloc-tag scope guard
    TESObjectREFR* out = 0;  // src: GUESS (medium) out-param receiving the looked-up object
    BSPointerHandleManagerInterface_GetSmartPointer((unsigned*)refKey, (Struct_14017be10*)&out);
    RefG g(0);  // src: GUESS (low) releases looked-up object on scope exit
    TESObjectREFR* refObj = out;  // src: GUESS (medium) looked-up object
    g.p = (char*)refObj;
    if (this->loadedData && refObj) {
        if (refObj->IsSkyStaticRef()) {
            int k = *refKey;  // src: GUESS (medium) copy of key for manager call
            Sky_RemoveSkyStaticReference(Sky::GetInstance(), &k);
        } else if (((TESBoundObject*)refObj->data.objectReference)->formType == 0x1F) {
            // object kind 0x1F uses the int-keyed map at +0x90
            int key = *refKey;  // src: GUESS (medium) lookup key for int-keyed map
            MapI* m = (MapI*)((char*)(*(BGSLightingTemplate**)&this->loadedData) + 0x90);  // src: GUESS (medium) int-keyed hash map
            int hk = key;  // src: GUESS (low) hash-key copy
            unsigned idx = m->Hash(&hk);  // src: GUESS (medium) bucket index
            Node_1402d97c0* head = (Node_1402d97c0*)m->buckets[idx];  // src: GUESS (medium) first node in bucket
            if (head) {
                int nk = head->key;  // src: GUESS (low) head node key
                int q = key;  // src: GUESS (low) comparison key copy
                if (m->Eq(&q, &nk)) {
                    m->buckets[idx] = head->next;
                    m->FreeA(head);
                    m->FreeB(head);
                    --m->count;
                } else {
                    Node_1402d97c0* prev = head;  // src: GUESS (medium) predecessor during bucket walk
                    Node_1402d97c0* cur = head->next;  // src: GUESS (medium) current node during bucket walk
                    while (cur) {
                        int currentKey = cur->key;  // src: GUESS (low) node key
                        int searchKey = key;  // src: GUESS (low) comparison key copy
                        if (m->Eq(&searchKey, &currentKey)) {
                            prev->next = cur->next;
                            m->FreeA(cur);
                            m->FreeB(cur);
                            --m->count;
                            break;
                        }
                        prev = cur;
                        cur = cur->next;
                    }
                }
            }
        } else {
            // other object kinds use the pointer-keyed map at +0x70
            TESForm* key = (TESForm*)((void* (*)(void* obj))TESObjectREFR_GetEmittanceSource)(refObj);  // src: GUESS (medium) pointer lookup key [retyped key -> TESForm: GUESS (confidence: low), read off the code]
            if (key) {
                MapP* m = (MapP*)&((BGSLightingTemplate*)(*(BGSLightingTemplate**)&this->loadedData))->data.lightFadeStart;  // src: GUESS (medium) pointer-keyed hash map
                unsigned idx = m->Hash(key);  // src: GUESS (medium) bucket index
                PNode* head = (PNode*)m->buckets[idx];  // src: GUESS (medium) first node in bucket
                if (head) {
                    if (m->Eq(key, head->key)) {
                        m->buckets[idx] = head->next;
                        m->FreeA(head);
                        m->FreeB(head);
                        --m->count;
                    } else {
                        PNode* prev = head;  // src: GUESS (medium) predecessor during bucket walk
                        PNode* cur = head->next;  // src: GUESS (medium) current node during bucket walk
                        while (cur) {
                            if (m->Eq(key, cur->key)) {
                                prev->next = cur->next;
                                m->FreeA(cur);
                                m->FreeB(cur);
                                --m->count;
                                break;
                            }
                            prev = cur;
                            cur = cur->next;
                        }
                    }
                }
            }
        }
    }
}

// sub_1402d9b30  name: TESObjectCELL::RemoveSkyActorRef  // src: LE_MAP (?RemoveSkyActorRef@TESObjectCELL@@QAEXPAVActor@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1402d9b30 -- under allocation-tag scope 0x6a: if this->+0x130 and `key` are non-null, resolve
// key via sub_1402f60c0(key, &tmp) and pass it to sub_1402dc220(this->+0x130 + 0x148, resolved).
void TESObjectCELL::AddLightingTemplateEntry(TESObjectREFR* key /* src: GUESS (low) (lookup key passed to sub_1402f60c0) */) {
    SKD_FN(1402d9b30);
    TagScope_1402d9b30 tag(0x6a);  // src: GUESS (medium) (RAII allocation-tag scope for the duration of the insert)
    if (this->loadedData != nullptr && key != 0) {
        char resolvedBuf[8];  // src: GUESS (low) (scratch out-param for sub_1402f60c0)
        Opaque_1402d9b30_resolved* resolved = (Opaque_1402d9b30_resolved*)key->GetHandle((unsigned*)resolvedBuf);  // src: GUESS (medium) (return value passed on to sub_1402dc220)
        tArray_RemoveFirstInt((char*)(*(BGSLightingTemplate**)&this->loadedData) + 0x148, (int*)resolved);
    }
}

// sub_1402d9dd0  name: TESObjectCELL::RemoveActivatingRef  // src: LE_MAP (?RemoveActivatingRef@TESObjectCELL@@QAEXV?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BA@$09@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1402d9dd0 - under alloc-tag scope 0x6a, unlink the entry with a given id from the owner intrusive list
// (head embedded at +0xf0 of the +0x130 object), then look the object up and call its vfunc +0x58 (0x4000000).
void TESObjectCELL::RemoveActivatingRef(int* entryId /* src: GUESS (medium) */) {
    SKD_FN(1402d9dd0);
    TagScope_1402d9dd0 tag(0x6a);
    LOADED_CELL_DATA* owner = this->loadedData;  // src: GUESS (medium)
    if (owner) {
        LNode* listHead = (LNode*)&owner->activatingRefs;  // src: GUESS (medium)
        if (*entryId) {
            LNode* headNext = (LNode*)owner->activatingRefsNext;  // src: GUESS (medium)
            if (headNext || listHead->key) {
                LNode* cur = listHead;
                LNode* prev = listHead;
                if (listHead) {
                    while (cur->key != *entryId) {
                        prev = cur;
                        cur = cur->next;
                        if (!cur) goto done;
                    }
                    if (cur == listHead) {
                        if (!headNext) {
                            listHead->key = 0;
                            goto done;
                        }
                        owner->activatingRefsNext = headNext->next;
                        listHead->key = headNext->key;
                        headNext->next = 0;
                        cur = headNext;
                    } else {
                        prev->next = cur->next;
                        cur->next = 0;
                    }
                    BSSimpleList_delete_dc830(cur, 1);
                }
            }
        }
    }
done:
    TESObjectREFR* resolvedRef = 0;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer((unsigned*)entryId, (Struct_14017be10*)&resolvedRef);
    RefG_1402d9dd0 g(0);
    TESObjectREFR* target = resolvedRef;  // src: GUESS (medium)
    g.p = (char*)target;
    // vtbl slot 0x0B (+0x58) is RemoveChange(uint32_t) in TESObjectREFR_vtbl
    if (target) target->RemoveChange(0x4000000);
}
