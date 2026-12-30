// name: TESWorldSpace::ForEachCell<ForEachReferenceFunc<`anonymous namespace'::FindRoadMarkersFunctor> const >  // src: FO4_PDB (??$ForEachCell@$$CBU?$ForEachReferenceFunc@UFindRoadMarkersFunctor@?A0xfb605428@@@@@TESWorldSpace@@QEAA?AW4ForEachResult@BSContainer@@AEBU?$ForEachReferenceFunc@UFindRoadMarkersFunctor@?A0xfb605428@@@@PEAVTESObjectCELL@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 10.9, 7.5 above the next one)
// sub_1404c8780: walks a 24-byte-record callback table under a lock, dispatches sub_1404c8960 per matching entry, stores the result in a3[+0x10].
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1404c8780_rec: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404c8780_rec {
    unsigned char _pad_0[0x8];
    unsigned long long cell;           // 08  src: GUESS (medium)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404c8780_rec) == 0x18, "Struct_1404c8780_rec layout");
}

namespace {
// Struct_1404c8780_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404c8780_entry {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1404c8780_entry) == 0x18, "Struct_1404c8780_entry layout");
}

namespace {
// Struct_1404c8780_form: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404c8780_form {
    unsigned char _pad_0[0x64];
    unsigned int cellMapCapacity;  // 64  src: GUESS (medium)
    unsigned char _pad_68[0x18];
    unsigned long long recBase;  // 80  src: GUESS (low)
};
static_assert(sizeof(Struct_1404c8780_form) == 0x88, "Struct_1404c8780_form layout");
}

namespace {
// Struct_1404c8780_out: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404c8780_out {
    unsigned long long context;           // 00  src: GUESS (low)
    unsigned long long filter;           // 08  src: GUESS (low)
    int status;                          // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1404c8780_out) == 0x18, "Struct_1404c8780_out layout");
}

extern "C" unsigned long long TESWorldSpace_GetPersistentCell(char* a);  // 140310820
extern "C" void BSReadWriteLock_LockForWrite(void* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(void* lock);  // 140ce3520
extern "C" int TESObjectCELL_CollectReferencesOfBase(unsigned long long a, unsigned long long b);  // 1404c8960
extern "C" char DAT_1431df4d0[];

namespace {
struct LockScope {
    LockScope() { BSReadWriteLock_LockForWrite(CellMapLock); }  // BSReadWriteLock::LockForWrite
    ~LockScope() { BSReadWriteLock_UnlockForWrite(CellMapLock); }  // BSReadWriteLock::UnlockForWrite
};
}

extern "C" __int64 sub_1404c8780(char* owner /* src: GUESS (medium) */, unsigned char index /* src: GUESS (medium) */, Struct_1404c8780_out* out /* src: GUESS (medium) */) {
    Struct_1404c8780_entry* entry = (Struct_1404c8780_entry*)(owner + 8 * (index + 2 * (index + 1LL)));  // src: GUESS (medium)
    unsigned count = entry->count;  // src: GUESS (medium)
    char** cursor = count ? (char**)entry->entries : nullptr;  // src: GUESS (medium)
    for (;;) {
        __int64 end = count ? (long long)entry->entries + 8LL * (unsigned)count : 0LL;  // src: GUESS (medium)
        if ((__int64)cursor == end)
            return end;  // src: GUESS (low)
        Struct_1404c8780_form* form = (Struct_1404c8780_form*)*cursor;  // src: GUESS (medium)
        unsigned long long filter = out->filter;  // src: GUESS (low)
        u64* ctx = (u64*)out->context;  // src: GUESS (low)
        bool need = true;  // src: GUESS (low)
        int status = 1;  // src: GUESS (medium)
        if (TESWorldSpace_GetPersistentCell((char*)form)) {
            unsigned long long resolved = TESWorldSpace_GetPersistentCell((char*)form);  // src: GUESS (medium)
            if (resolved)
                status = TESObjectCELL_CollectReferencesOfBase(resolved, *ctx);
            need = (status == 1);
        }
        if (need) {
            LockScope lk;  // src: GUESS (medium)
            status = 1;
            bool matchAll = (filter == 0);  // src: GUESS (medium)
            unsigned long long rec = 0, recEnd = 0;  // src: GUESS (medium)
            unsigned long long recBase = form->recBase;  // src: GUESS (medium)
            unsigned long long recLimit;  // src: GUESS (medium)
            if (recBase) {
                recEnd = recBase + 0x18ULL * form->cellMapCapacity;
                unsigned char stop = 0;  // src: GUESS (low)
                rec = form->recBase;
                do {
                    if (rec >= recEnd)
                        break;
                    if (((Struct_1404c8780_rec*)rec)->next)
                        stop = 1;
                    else
                        rec += 0x18ULL;
                } while (!stop);
                recLimit = recBase + 0x18ULL * form->cellMapCapacity;
            } else {
                recLimit = 0;
            }
            int prevStatus = 1;  // src: GUESS (low)
            while (rec != recLimit) {
                if (prevStatus != 1)
                    break;
                unsigned long long cb = ((Struct_1404c8780_rec*)rec)->cell;  // src: GUESS (medium)
                if (matchAll || cb == filter) {
                    matchAll = true;
                    status = 1;
                    if (cb)
                        status = TESObjectCELL_CollectReferencesOfBase(cb, *ctx);
                }
                prevStatus = status;
                do
                    rec += 0x18ULL;
                while (rec < recEnd && !((Struct_1404c8780_rec*)rec)->next);
            }
        }
        out->status = status;
        if (status == 1) {
            ++cursor;
            count = entry->count;
        } else {
            count = entry->count;
            cursor = count ? (char**)((char*)entry->entries + 8 * count) : nullptr;
        }
    }
}
