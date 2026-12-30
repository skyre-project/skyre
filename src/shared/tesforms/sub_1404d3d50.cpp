// name: TESForm::RegisterFlaggedReference  // src: GUESS (confidence: low) (looks up key via sub_1411eaa10, scans 3 flag bits, appends missing ptr,idx,bit record to secondary a)
// sub_1404d3d50: flag-bit scan of two (ptr,idx,flag) tables; appends missing record to a3; returns found-object flag
#include "polymorphic_object.h"
#include <intrin.h>

namespace {
// Struct_RefGuard_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefGuard_p {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_1404d3d50_base: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1404d3d50_base {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
    unsigned char _pad_A[0x6];
    int unk10;  // 10
};
}

namespace {
// Struct_1404d3d50_secBase: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1404d3d50_secBase {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
    unsigned char _pad_A[0x6];
    int unk10;  // 10
};
}

namespace {
// Struct_1404d3d50_secData: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1404d3d50_secData {
    char* unk00;                        // 00
    unsigned short unk08;               // 08
    unsigned char _pad_A[0x6];
    int unk10;  // 10
};
}

namespace {
// Struct_1404d3d50_key: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404d3d50_key {
    unsigned char _pad_0[0x8];
    unsigned short keyIndex;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1404d3d50_key) == 0xA, "Struct_1404d3d50_key layout");
}

namespace {
// Struct_1404d3d50_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404d3d50_p {
    unsigned char _pad_0[0x28];
    char* unk28;  // 28
    unsigned char _pad_30[0x8];
    unsigned int unk38;  // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_1404d3d50_p) == 0x40, "Struct_1404d3d50_p layout");
}

namespace {
// Struct_1404d3d50_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404d3d50_entry {
    unsigned char _pad_0[0xC];
    int unk0C;  // 0C
};
static_assert(sizeof(Struct_1404d3d50_entry) == 0x10, "Struct_1404d3d50_entry layout");
}

namespace {
// Struct_1404d3d50_primary: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404d3d50_primary {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1404d3d50_primary) == 0x20, "Struct_1404d3d50_primary layout");
}

namespace {
// Struct_1404d3d50_secondary: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404d3d50_secondary {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
    unsigned int secCount;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1404d3d50_secondary) == 0x20, "Struct_1404d3d50_secondary layout");
}

struct IAllocatorFunctor;
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" bool BSNavmeshInfo_GetNavMesh(char* self, char** out);  // 1411eaa10
extern "C" char vtbl_1417efb40[];
extern "C" char vtbl_1417e1408[];

namespace {
struct RefGuard {
    char* p;
    unsigned long long st;
    ~RefGuard() {
        if (p && _InterlockedExchangeAdd((volatile long*)&((Struct_RefGuard_p*)p)->unk08[0], -1) == 1)
            ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};
}

extern "C" bool sub_1404d3d50(Struct_1404d3d50_key* key /* src: GUESS (low) */,
                              Struct_1404d3d50_primary* primary /* src: GUESS (low) */,
                              Struct_1404d3d50_secondary* secondary /* src: GUESS (low) */) {
    RefGuard guard;  // src: GUESS (medium) ref-counted holder for the lookup result
    guard.st = 0xFFFFFFFFFFFFFFFEull;
    guard.p = 0;
    bool found = BSNavmeshInfo_GetNavMesh(*(char**)key, &guard.p);  // src: GUESS (medium)
    char* savedEntry = 0;  // src: GUESS (medium)
    if (found && (unsigned)key->keyIndex < ((Struct_1404d3d50_p*)guard.p)->unk38) {
        Struct_1404d3d50_entry* entry = &((Struct_1404d3d50_entry*)(((Struct_1404d3d50_p*)guard.p)->unk28))[(unsigned long long)key->keyIndex];  // src: GUESS (medium)
        savedEntry = (char*)entry;
        int bitIdx = 0;  // src: GUESS (medium) loop over 3 flag bits
        int bitMask = 1;  // src: GUESS (medium)
        do {
            if ((bitMask & entry->unk0C) != 0) {
                unsigned short keyIdx = key->keyIndex;  // src: GUESS (medium)
                char* keyPtr = *(char**)key;  // src: GUESS (medium)
                unsigned foundIdx = 0xFFFFFFFFu;  // src: GUESS (medium)
                unsigned count = primary->count;  // src: GUESS (medium)
                unsigned i = 0;  // src: GUESS (medium)
                unsigned long long off = 0;  // src: GUESS (medium)
                char* base;  // src: GUESS (medium)
                bool match;  // src: GUESS (medium)
                if (count) {
                    while (foundIdx == 0xFFFFFFFFu) {
                        base = (char*)primary->unk08;
                        match = keyPtr == *(char**)(base + off) && keyIdx == ((Struct_1404d3d50_base*)((char*)base + off))->unk08 && bitIdx == ((Struct_1404d3d50_base*)((char*)base + off))->unk10;
                        foundIdx = i;
                        if (!match)
                            foundIdx = 0xFFFFFFFFu;
                        ++i;
                        off += 0x20;
                        if (i >= count) {
                            if (foundIdx != 0xFFFFFFFFu)
                                break;
                            goto scanSecondary;  // src: GUESS (low)
                        }
                    }
                } else {
                scanSecondary:
                    unsigned secIdx = 0xFFFFFFFFu;  // src: GUESS (medium)
                    unsigned secCount = secondary->secCount;  // src: GUESS (medium)
                    unsigned secI = 0;  // src: GUESS (medium)
                    if (secCount) {
                        unsigned long long secOff = 0;  // src: GUESS (medium)
                        while (secIdx == 0xFFFFFFFFu) {
                            char* secBase = (char*)secondary->unk08;  // src: GUESS (medium)
                            bool secMatch = *(char**)(secBase + secOff) == keyPtr  // src: GUESS (low)
                                            && ((Struct_1404d3d50_secBase*)((char*)secBase + secOff))->unk08 == keyIdx && ((Struct_1404d3d50_secBase*)((char*)secBase + secOff))->unk10 == bitIdx;
                            secIdx = secI;
                            if (!secMatch)
                                secIdx = 0xFFFFFFFFu;
                            ++secI;
                            secOff += 0x18;
                            if (secI >= secCount) {
                                if (secIdx != 0xFFFFFFFFu)
                                    break;
                                goto appendRecord;  // src: GUESS (low)
                            }
                        }
                    } else {
                    appendRecord:
                        void* allocCtx[2];  // src: GUESS (low) allocator functor context
                        allocCtx[0] = vtbl_1417efb40;
                        allocCtx[1] = secondary;
                        unsigned newIdx = BSTArrayBase_AddUninitialized(&secondary->secCount, (IAllocatorFunctor*)allocCtx,  // src: GUESS (low)
                                                                        secondary->unk10, 0x18);
                        allocCtx[0] = vtbl_1417e1408;
                        if (newIdx != 0xFFFFFFFFu) {
                            char* secData = (char*)secondary->unk08;  // src: GUESS (medium)
                            long long slot = 3LL * newIdx;  // src: GUESS (medium)
                            ((Struct_1404d3d50_secData*)(&((unsigned long long*)secData)[slot]))->unk00 = keyPtr;
                            ((Struct_1404d3d50_secData*)(&((unsigned long long*)secData)[slot]))->unk08 = keyIdx;
                            ((Struct_1404d3d50_secData*)(&((unsigned long long*)secData)[slot]))->unk10 = bitIdx;
                        }
                    }
                }
                entry = (Struct_1404d3d50_entry*)savedEntry;
            }
            ++bitIdx;
            bitMask = ((unsigned)bitMask << 1) | ((unsigned)bitMask >> 31);
        } while (bitIdx < 3);
    }
    return found;  // src: GUESS (low)
}
