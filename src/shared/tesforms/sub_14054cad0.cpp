// name: BGSGamebryoSequenceGeneratorHolderSingleton::RetrieveEventsFromSequence  // src: FO4_PDB (order: between 14054ca40 and 14054ce70; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 861, here 848)
// sub_14054cad0: converts the animation-event list of a3's data block (a3+0x38: count +0x18, entries +0x20, each
// {float time; BSFixedString name} at stride 0x10) into hkb-style event records appended to the array a4
// (0x18-byte elements). The name is looked up in the event-name table of a2+0x200 (scatter table); when it is not
// found, the part before the first '.' is looked up and the remainder is attached as the event payload.
#include "types/BShkbHkxDB__ProjectDBData.h"
#include "types/NiTextKeyExtraData.h"
#include "types/BGSGamebryoSequenceGeneratorHolderSingleton.h"
#include "types/NiControllerSequence.h"
#include "types/BShkbAnimationGraph.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_Lookup_unk10_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Lookup_unk10_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_Append_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Append_data_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_Append_a0_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Append_a0_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_14054cad0_entry: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14054cad0_entry {
    float time;                        // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];          // 04
};
}

namespace {
// Struct_14054cad0_Lookup_e: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_14054cad0_Lookup_e {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_14054cad0_Lookup_e) == 0x18, "Struct_14054cad0_Lookup_e layout");
}

namespace {
// Struct_14054cad0_entries: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14054cad0_entries {
    unsigned char _pad_0[0x8];
    unsigned char text[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14054cad0_entries) == 0x10, "Struct_14054cad0_entries layout");
}

namespace {
// Struct_14054cad0_record: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14054cad0_record {
    unsigned char _pad_0[0x10];
    void* payload;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14054cad0_record) == 0x18, "Struct_14054cad0_record layout");
}

// Opaque_14054cad0_evRecord: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14054cad0_evRecord;

// Opaque_14054cad0_payloadEvent: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14054cad0_payloadEvent;

extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" char* sub_140baf1d0(char* a, float b, unsigned c);
extern "C" int hkArrayUtil_reserveMore(void*** alloc, void* d, int elemSize);  // 140aa3780
extern "C" char* hkbClipTrigger_assign(char* self, char* a2);  // 140baf2a0
extern "C" void hkReferencedObject_RemoveReference(void* obj);  // 140aa2770
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void* hkbClipTrigger_hkbClipTrigger_WithPayload(char* self, float timeScale, int eventId, void* a4);  // 140baf1f0
extern "C" void BSFixedString_Release(char** str);  // 140eb1100
extern "C" char* crt_strchr_a97e0(const char* s, int c);  // 1415a97e0
extern "C" __declspec(dllimport) int __cdecl strncpy_s(char*, unsigned long long, const char*, unsigned long long);

extern "C" char DAT_1420bce08[];

namespace {
struct EvArr {
    char* data;
    int size;
    unsigned cap;
};

// scatter-table lookup: entries of 0x18 bytes {key, value, next}; buckets at +0xc8, capacity at +0xac, end at +0xb8
__forceinline bool Lookup(char* tblArg, unsigned long long key, unsigned* hash, unsigned* value) {
    BShkbHkxDB__ProjectDBData* tbl = (BShkbHkxDB__ProjectDBData*)tblArg;
    BSCRC32_CRC_8Bytes(hash, key);
    char* buckets = (char*)tbl->eventIdMap.entries;
    if (!buckets)
        return false;
    char* e = (char*)&((Struct_Lookup_unk10_el*)buckets)[(*hash & (unsigned long long)(tbl->eventIdMap.capacity - 1))];
    if (!*(char**)&((Struct_14054cad0_Lookup_e*)e)->unk10)
        return false;
    while (*(unsigned long long*)e != key) {
        e = *(char**)&((Struct_14054cad0_Lookup_e*)e)->unk10;
        if (e == (char*)tbl->eventIdMap.sentinel)
            return false;
    }
    *value = (unsigned)((Struct_14054cad0_Lookup_e*)e)->unk08;
    return true;
}

__forceinline void Append(EvArr* a4, char* ev) {
    int n = a4->size;
    if (n == (int)(a4->cap & 0x3fffffff)) {
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, a4, 0x18);
        n = a4->size;
    }
    char* slot = (char*)&((Struct_Append_data_el*)a4->data)[n];
    for (int i = 0; i < 1; ++i) {
        char* p = (char*)&((Struct_Append_a0_el*)slot)[i];
        if (p)
            hkbClipTrigger_assign(p, ev);
    }
    ++a4->size;
}
}  // namespace

extern "C" void sub_14054cad0(BGSGamebryoSequenceGeneratorHolderSingleton* self /* src: GUESS (low) */, BShkbAnimationGraph* animGraph /* src: GUESS (medium) */, NiControllerSequence* sequence /* src: GUESS (medium) */, EvArr* outEvents /* src: GUESS (high) */) {
    NiTextKeyExtraData* textKeyData = sequence->textKeys;  // src: GUESS (medium) textKeys block of sequence
    if (!textKeyData)
        return;
    unsigned count = textKeyData->numKeys;  // src: GUESS (medium) event count
    Struct_14054cad0_entries* entries = (Struct_14054cad0_entries*)textKeyData->keys;  // src: GUESS (medium) event entry array
    if (!entries)
        return;
    BShkbHkxDB__ProjectDBData* eventTable = animGraph->projectDBData;  // src: GUESS (medium) event-name scatter table
    if (!count)
        return;
    char** namePtr = (char**)&entries->text;  // src: GUESS (medium) name field of current entry
    char* entry = (char*)&entries->text;  // src: GUESS (medium) current entry cursor
    u64 remaining = count;  // src: GUESS (medium) entries left to process
    unsigned eventId = 0;  // src: GUESS (medium) value returned by Lookup
    unsigned hash;  // src: GUESS (low) scatter hash output
    do {
        char* eventKey;  // src: GUESS (medium) BSFixedString key of the entry name
        BSFixedString_ctor_b1040((void**)&eventKey, (void* const*)entry);
        char record[0x18];  // src: GUESS (medium) hkb event record being built
        if (Lookup((char*)eventTable, (unsigned long long)eventKey, &hash, &eventId)) {
            Opaque_14054cad0_evRecord* evRecord = (Opaque_14054cad0_evRecord*)sub_140baf1d0(record, ((Struct_14054cad0_entry*)entry)[-1].time, eventId);  // src: GUESS (low)
            Append(outEvents, (char*)evRecord);
            if (((Struct_14054cad0_record*)record)->payload)
                hkReferencedObject_RemoveReference(((Struct_14054cad0_record*)record)->payload);
        } else {
            char* dotPos = crt_strchr_a97e0(*namePtr, '.');  // src: GUESS (medium) first '.' in name
            if (dotPos) {
                char prefix[0x110];  // src: GUESS (medium) name part before '.'
                strncpy_s(prefix, dotPos - *namePtr + 1, *namePtr, dotPos - *namePtr);
                prefix[dotPos - *namePtr] = 0;
                char* prefixKey;  // src: GUESS (medium) BSFixedString key of prefix
                BSFixedString_ctor_b0f90(&prefixKey, prefix);
                unsigned prefixHash;  // src: GUESS (low) scatter hash output
                if (Lookup((char*)eventTable, (unsigned long long)prefixKey, &prefixHash, &eventId)) {
                    Opaque_14054cad0_payloadEvent* payloadEvent = (Opaque_14054cad0_payloadEvent*)hkbClipTrigger_hkbClipTrigger_WithPayload(record, ((Struct_14054cad0_entry*)entry)[-1].time, eventId, dotPos + 1);  // src: GUESS (low)
                    Append(outEvents, (char*)payloadEvent);
                    if (((Struct_14054cad0_record*)record)->payload)
                        hkReferencedObject_RemoveReference(((Struct_14054cad0_record*)record)->payload);
                }
                BSFixedString_Release(&prefixKey);
            }
        }
        BSFixedString_Release(&eventKey);
        entry += 0x10;
        namePtr += 2;
        --remaining;
    } while (remaining);
}
