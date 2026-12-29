// CombatThreatMap: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatThreatMap.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with CombatThreatMap.cpp.
#include "types/CombatThreatMap.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include <stdint.h>
#include "types/BGSSaveGameBuffer.h"
struct Opaque_140864dd0_a3;
struct Opaque_140864dd0_a4;
struct BGSSaveGameBuffer;
struct VObj {
    void** vtbl;
    volatile long refCount;
};
extern "C" void AITimeStamp_SaveGame(void* self, BGSSaveGameBuffer* buf);
extern "C" void CombatObject_Save(BGSSaveGameBuffer* stream, void* obj);
// 140854fa0
namespace {
struct Entry {
    unsigned int key;
    unsigned int pad;
    VObj* val;
    void* next;
};

struct Table {
    uint64_t pad0;
    unsigned int pad8;
    unsigned int cap;
    unsigned int freeCount;
    unsigned int pad14;
    uint64_t pad18;
    uint64_t pad20;
    Entry* entries;
    uint64_t pad30;
    float subObj[4];
};

struct SmartPtr {
    VObj* p;
    __forceinline SmartPtr() : p(nullptr) {}
    __forceinline ~SmartPtr() {
        if (p) {
            if (_InterlockedExchangeAdd(&p->refCount, -1) == 1) {
                ((NiRefObject*)p)->DeleteThis();
            }
        }
    }
};
}

// sub_140864dd0  name: CombatThreatMap::SaveGame  // src: LE_MAP (?SaveGame@CombatThreatMap@@QBEXPAVBGSSaveGameBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140864dd0: serializes a scatter table of refcounted objects and a trailing sub-object into a save buffer
void CombatThreatMap::SaveGame(BGSSaveGameBuffer* saveBuf /* src: GUESS (medium) */, void* a3__p, void* a4__p) {
    SKD_FN(140864dd0);
    Table* scatter = (Table*)this;
    Opaque_140864dd0_a3* sizeWriter = (Opaque_140864dd0_a3*)a3__p;
    Opaque_140864dd0_a4* elemWriter = (Opaque_140864dd0_a4*)a4__p;
    saveBuf->SaveVariableSizedValue(scatter->cap - scatter->freeCount, sizeWriter, elemWriter);

    Entry* cur = nullptr;
    Entry* end = nullptr;
    Entry* table = scatter->entries;
    if (table) {
        end = table + scatter->cap;
        bool found = false;
        cur = table;
        do {
            if (cur >= end)
                break;
            if (cur->next)
                found = true;
            else
                ++cur;
        } while (!found);
    }

    unsigned int key;
    while (true) {
        Entry* t = scatter->entries;
        Entry* e = t ? (t + scatter->cap) : nullptr;
        if (cur == e)
            break;

        SmartPtr sp;
        VObj* raw = nullptr;
        if (cur) {
            key = cur->key;
            VObj* v = cur->val;
            if (v) {
                raw = v;
                _InterlockedIncrement(&v->refCount);
                sp.p = v;
            }
        }

        saveBuf->BGSSaveGameBuffer::WriteNumericID(key);
        CombatObject_Save(saveBuf, raw);

        do {
            ++cur;
        } while (cur < end && !cur->next);
    }

    AITimeStamp_SaveGame(scatter->subObj, saveBuf);
}
