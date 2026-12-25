// name: TESQuest::SaveAliasReferenceMap  // src: GUESS (confidence: medium) (walks a key/handle scatter table, resolves handles to refs, writes keys, flags, and formIDs; called )
// sub_1403dc880: serialize scatter-table handle entries and reference state to save buffer
#include "types/NiRefObject.h"
#include "types/TESObjectREFR.h"
#include "types/BGSLocation.h"
#include <intrin.h>
#include <stdint.h>
struct BGSLocationRefType;
struct TESForm;
struct TESObjectREFR;
struct Opaque_1403dc880_v11;

struct BGSSaveGameBuffer;

extern "C" BGSLocation* ExtraDataList_GetLocation(void* p1);  // 14016a1f0
extern "C" BGSLocation* ExtraDataList_GetEditorLocation(void* self);  // 14016a340
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(void* handle, void* out);  // 14017ebe0
extern "C" BGSLocationRefType* TESObjectREFR_GetLocationRefType(TESObjectREFR* a);  // 140301f50
extern "C" unsigned long long BGSSaveGameBuffer_SaveFormID_39b00(BGSSaveGameBuffer*, const TESForm*, int);  // 140639b00
extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer*, const void*, unsigned int, int, int);  // 140639f00

namespace {

__forceinline void SaveData(BGSSaveGameBuffer* self, const void* src, unsigned size, unsigned count, unsigned flags = 0) {
    typedef void (*Fn)(BGSSaveGameBuffer*, const void*, unsigned, unsigned, unsigned);
    ((Fn)BGSSaveGameBuffer_SaveDataEndian)(self, src, size, count, flags);
}

__forceinline void SaveFormID(BGSSaveGameBuffer* self, const void* form, unsigned unk = 0) {
    typedef unsigned long long (*Fn)(BGSSaveGameBuffer*, unsigned long long, unsigned);
    ((Fn)BGSSaveGameBuffer_SaveFormID_39b00)(self, (unsigned long long)form, unk);
}

__forceinline void* GetExtraCell(char* ref) {
    typedef void* (*Fn)(char*);
    return ((Fn)TESObjectREFR_GetLocationRefType)(ref);
}

struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            volatile long* rc = (volatile long*)(p + 0x28);
            if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0) {
                char* base = p + 0x20;
                ((NiRefObject*)base)->DeleteThis();
            }
        }
    }
};

struct TableEntry {
    unsigned key;
    unsigned val;
    void* next;
};

struct ScatterTable {
    unsigned pad0;
    unsigned size;
    unsigned freeCount;
    unsigned freeOffset;
    void* sentinel;
    unsigned long long pad18;
    TableEntry* entries;
};

}  // namespace

extern "C" char sub_1403dc880(ScatterTable* a1, BGSSaveGameBuffer** a2) {
    TableEntry* cur = nullptr;
    TableEntry* end = nullptr;
    TableEntry* entries = a1->entries;
    if (entries) {
        end = entries + a1->size;
        bool found = false;
        cur = entries;
        do {
            if (cur >= end)
                break;
            if (cur->next != nullptr)
                found = true;
            else
                ++cur;
        } while (!found);
    }

    TableEntry* stop = entries ? (entries + a1->size) : nullptr;
    while (cur != stop) {
        unsigned handle = cur->val;
        unsigned key = cur->key;
        RefGuard guard;
        BSPointerHandleManagerInterface_GetSmartPointer(&handle, &guard.p);
        TESObjectREFR* ref = (TESObjectREFR*)guard.p;
        bool flag;
        if (ref)
            flag = ((ref->formFlags >> 14) & 1) != 0;
        else
            flag = false;

        SaveData(*a2, &key, 4, 4, 0);
        SaveData(*a2, &flag, 1, 1, 0);
        SaveFormID(*a2, ref, 0);
        if (ref && flag) {
            SaveFormID(*a2, ref->data.objectReference, 0);
            BGSLocation* v9 = ExtraDataList_GetLocation(&ref->extraList);
            SaveFormID(*a2, v9, 0);
            BGSLocation* v10 = ExtraDataList_GetEditorLocation(&ref->extraList);
            SaveFormID(*a2, v10, 0);
            Opaque_1403dc880_v11* v11 = (Opaque_1403dc880_v11*)(GetExtraCell((char*)ref));
            SaveFormID(*a2, v11, 0);
        }

        do {
            ++cur;
        } while (cur < end && cur->next == nullptr);
    }
    return 1;
}
