// CombatPathDestinationRefs: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatPathDestinationRefs.h
#include "types/CombatPathDestinationRefs.h"
#include "types/Struct_1411b6ab0.h"
#include "types/Struct_1411b6600.h"
#include "types/CombatPathT.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include <stdint.h>
#include "types/NiRefObject.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/TESForm.h"
#include "global_names.h"  // global names
namespace {
// Struct_1408dc250_unk30_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408dc250_unk30_el {
    unsigned char unk00[0x4];           // 00  src: SHAPE (embedded object: address only)
    float unk04;                        // 04
};
static_assert(sizeof(Struct_1408dc250_unk30_el) == 0x8, "Struct_1408dc250_unk30_el layout");
}
namespace {
// Struct_1408dc250_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408dc250_entry {
    unsigned char _pad_0[0x30];
    float unk30;  // 30
    unsigned char _pad_34[0x4];
    unsigned int unk38;  // 38
};
static_assert(sizeof(Struct_1408dc250_entry) == 0x3C, "Struct_1408dc250_entry layout");
}
namespace {
// Struct_1408dc250_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408dc250_target {
    unsigned char _pad_0[0x82];
    unsigned char unk82;  // 82
    unsigned char _pad_83[0x81];
    unsigned char unk104;  // 104
    unsigned char _pad_105[0x13];
    unsigned char unk118[0x8];  // 118  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408dc250_target) == 0x120, "Struct_1408dc250_target layout");
}
struct Pathing;
// Opaque_1408dc250_nullRef: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408dc250_nullRef;
namespace {
// Struct_1408dc250_entries: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408dc250_entries {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408dc250_entries) == 0x18, "Struct_1408dc250_entries layout");
}
namespace {
// Struct_1408dc250_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408dc250_self {
    unsigned char _pad_0[0x30];
    Struct_1408dc250_unk30_el* unk30;  // 30
    unsigned char _pad_38[0x8];
    unsigned int unk40;  // 40
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_1408dc250_self) == 0x48, "Struct_1408dc250_self layout");
}
namespace {
struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};
}
extern "C" void* vtbl_1417e1408[];
extern "C" void* vtbl_1417e16e8[];
extern "C" Pathing* DAT_1431df208;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" void* Pathing_MakePathingLocation(void* a, void* b, TESObjectREFR* c);  // 1404d7280
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void* BSPathingLocation_ctor_b65c0(void* a1);  // 1411b65c0
extern "C" Struct_1411b6600* BSPathingLocation_ctor_b6600(void* dst, const void* src);
extern "C" void BSPathingLocation_dtor_b6ab0(Struct_1411b6ab0* self);
namespace {
struct RefGuard {
    char* p;
    __forceinline ~RefGuard() {
        if (p) {
            volatile long* rc = (volatile long*)(p + 0x28);
            if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0) {
                char* sub = p + 0x20;
                (*(void (**)(void*))(*(uintptr_t*)sub + 8))(sub);
            }
        }
    }
};
}
namespace {
// Struct_1408dc6a0_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408dc6a0_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408dc6a0_unk20) == 0x10, "Struct_1408dc6a0_unk20 layout");
}
namespace {
// Struct_1408dc6a0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408dc6a0_entry {
    unsigned char _pad_0[0x20];
    Struct_1408dc6a0_unk20* unk20;      // 20
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408dc6a0_entry) == 0x30, "Struct_1408dc6a0_entry layout");
}
extern "C" void BGSSaveGameBuffer_WriteRefHandle(BGSSaveGameBuffer* buffer /* src: GUESS (low) */, float* value /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */);  // 14017ad80
extern "C" void BGSWorldLocation_SaveGame(void* self /* src: GUESS (low) */, BGSSaveGameBuffer* stream /* src: GUESS (low) */);  // 1402a1070
extern "C" void BGSSaveGameBuffer_SaveVariableSizedValue(BGSSaveGameBuffer* buf /* src: GUESS (low) */, unsigned v /* src: GUESS (low) */);  // 140639cd0
extern "C" void AITimer_SaveGame(float* self /* src: GUESS (low) */, BGSSaveGameBuffer* stream /* src: GUESS (low) */);  // 140736e90
struct BGSLoadGameBuffer;
struct TESForm;
namespace {
// Struct_1408dc7e0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408dc7e0_self {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x18];          // 08  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x4];           // 20  src: SHAPE (embedded object: address only)
    float unk24;                        // 24
    unsigned char _pad_28[0x8];
    unsigned char unk30[0x8];  // 30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408dc7e0_self) == 0x38, "Struct_1408dc7e0_self layout");
}
extern "C" TESForm* BGSWorldLocation_LoadGame(void* a1, BGSLoadGameBuffer* a2);  // 1402a10c0
extern "C" void AITimer_LoadGame(void* self, BGSLoadGameBuffer* stream);  // 140736f20
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50
// 140ce0d50
namespace {
struct ArrayHeader {
    char* data;
    unsigned cap;
    unsigned padC;
    unsigned size;
    unsigned pad14;
};
}

// sub_1408dc250  name: CombatPathDestinationRefs::SetupRequest  // src: LE_MAP (?SetupRequest@CombatPathDestinationRefs@@QAEXPAVCombatPath@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.1, gap 3.5)
// sub_1408dc250: populates 64-byte array entries on a target object from handle-float pairs
char* CombatPathDestinationRefs::SetupRequest(CombatPathT* owner /* src: GUESS (low) */) {
    SKD_FN(1408dc250);
    Struct_1408dc250_self* self /* src: GUESS (medium) */ = (Struct_1408dc250_self*)this;
    Struct_1408dc250_target* target = (Struct_1408dc250_target*)owner->GetRequest();  // src: GUESS (medium) (vcall result)
    if ((target->unk104 & 1) == 0) {
        unsigned entryIdx = 0;  // src: GUESS (medium)
        if (self->unk40 > 0) {
            Struct_1408dc250_entries* entries = (Struct_1408dc250_entries*)&target->unk118;  // src: GUESS (low)
            do {
                RefGuard guard;  // src: GUESS (medium)
                guard.p = nullptr;
                BSPointerHandleManagerInterface_GetSmartPointer((unsigned*)(self->unk30)[entryIdx].unk00, &guard.p);
                TESObjectREFR* refObj = (TESObjectREFR*)(guard.p);  // src: GUESS (medium)
                if (refObj) {
                    char tmpRefA[48];  // src: GUESS (low)
                    void* fromRef = Pathing_MakePathingLocation(Pathing_pInstance, tmpRefA, refObj);  // src: GUESS (low)
                    float weight = self->unk30[entryIdx].unk04;  // src: GUESS (medium)
                    char tmpRefB[48];  // src: GUESS (low)
                    Struct_1411b6ab0* handleCopy = (Struct_1411b6ab0*)BSPathingLocation_ctor_b6600(tmpRefB, fromRef);  // src: GUESS (low)

                    IAllocatorFunctor allocFn;  // src: GUESS (medium)
                    allocFn.vtbl = vtbl_1417e16e8;
                    allocFn.alloc = entries;
                    unsigned slot = BSTArrayBase_AddUninitialized((unsigned*)&entries->unk10, &allocFn, entries->unk08, 0x40);  // src: GUESS (medium)
                    allocFn.vtbl = vtbl_1417e1408;

                    if (slot != 0xFFFFFFFF) {
                        char tmpRefC[48];  // src: GUESS (low)
                        Struct_1411b6ab0* copyTmp = (Struct_1411b6ab0*)BSPathingLocation_ctor_b6600(tmpRefC, handleCopy);  // src: GUESS (low)
                        Struct_1408dc250_entry* entry = (Struct_1408dc250_entry*)((char*)entries->unk00 + ((uintptr_t)slot << 6));  // src: GUESS (medium)
                        BSPathingLocation_ctor_b6600(entry, copyTmp);
                        entry->unk30 = weight;
                        entry->unk38 = 0;
                        BSPathingLocation_dtor_b6ab0(copyTmp);
                    }
                    BSPathingLocation_dtor_b6ab0(handleCopy);
                    BSPathingLocation_dtor_b6ab0((Struct_1411b6ab0*)tmpRefA);  // src: GUESS (low)
                } else {
                    char tmpNone[48];  // src: GUESS (low)
                    Opaque_1408dc250_nullRef* nullRef = (Opaque_1408dc250_nullRef*)BSPathingLocation_ctor_b65c0(tmpNone);  // src: GUESS (low)
                    char tmpNoneA[48];  // src: GUESS (low)
                    Struct_1411b6ab0* nullHandle = (Struct_1411b6ab0*)BSPathingLocation_ctor_b6600(tmpNoneA, nullRef);  // src: GUESS (low)

                    IAllocatorFunctor allocFnNull;  // src: GUESS (medium)
                    allocFnNull.vtbl = vtbl_1417e16e8;
                    allocFnNull.alloc = entries;
                    unsigned slot = BSTArrayBase_AddUninitialized((unsigned*)&entries->unk10, &allocFnNull, entries->unk08, 0x40);  // src: GUESS (medium)
                    allocFnNull.vtbl = vtbl_1417e1408;

                    if (slot != 0xFFFFFFFF) {
                        char tmpNoneB[48];  // src: GUESS (low)
                        Struct_1411b6ab0* nullCopy = (Struct_1411b6ab0*)BSPathingLocation_ctor_b6600(tmpNoneB, nullHandle);  // src: GUESS (low)
                        Struct_1408dc250_entry* entry = (Struct_1408dc250_entry*)((char*)entries->unk00 + ((uintptr_t)slot << 6));  // src: GUESS (medium)
                        BSPathingLocation_ctor_b6600(entry, nullCopy);
                        *(unsigned*)&entry->unk30 = 0xBF800000;  // -1.0f default weight
                        entry->unk38 = 0;
                        BSPathingLocation_dtor_b6ab0(nullCopy);
                    }
                    BSPathingLocation_dtor_b6ab0(nullHandle);
                    BSPathingLocation_dtor_b6ab0((Struct_1411b6ab0*)tmpNone);  // src: GUESS (low)
                }
                ++entryIdx;
            } while (entryIdx < self->unk40);
        }
        target->unk82 |= 2;
    }
    return (char*)target;  // src: GUESS (low)
}

// sub_1408dc6a0  name: CombatPathDestinationRefs::SaveGame  // src: FO4_PDB (order: between 1408db940 and 1408dc9a0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 263, here 305)
// Copies per-entry records through callees, releasing refcounted entries in a loop.
void CombatPathDestinationRefs::SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1408dc6a0);
    int* self /* src: GUESS (low) */ = (int*)this;
    BGSSaveGameBuffer* buf = (BGSSaveGameBuffer*)((long long)stream);  // src: GUESS (medium) (passed to BGSSaveGameBuffer writers)
    float value = *(float*)self;  // src: GUESS (medium)
    BGSSaveGameBuffer_WriteRefHandle(buf, &value, 0);
    BGSWorldLocation_SaveGame(self + 2, buf);
    buf->SaveDataEndian(self + 8, 4u);
    AITimer_SaveGame((float*)self + 9, buf);
    long long* entries = (long long*)(self + 0xC);  // src: GUESS (medium)
    unsigned count = entries ? (unsigned)self[0x10] : 0u;  // src: GUESS (medium)
    BGSSaveGameBuffer_SaveVariableSizedValue(buf, count);
    if (count) {
        long long offset = 0;  // src: GUESS (medium)
        unsigned remaining = count;  // src: GUESS (medium)
        do {
            long long base = *entries;  // src: GUESS (medium)
            unsigned handle = *(unsigned*)(base + offset);  // src: GUESS (medium)
            Struct_1408dc6a0_entry* refObj = 0;  // src: GUESS (low)
            ((bool (*)(unsigned* handle /* src: GUESS (low) */, char** out /* src: GUESS (low) */))BSPointerHandleManagerInterface_GetSmartPointer)(&handle, (char**)&refObj);
            Struct_1408dc6a0_entry* entry = refObj;  // src: GUESS (low)
            buf->WriteTag3((unsigned long long)refObj);
            if (entry) {
                // Last reference dropped: call the entry's release slot.
                if ((_InterlockedDecrement((volatile long*)&entry->unk28) & 0x3FF) == 0)
                    ((NiRefObject*)&entry->unk20)->DeleteThis();
            }
            buf->SaveDataEndian((const void*)(base + offset + 4), 4u);
            offset += 8;
            --remaining;
        } while (remaining);
    }
}

// sub_1408dc7e0  name: CombatPathDestinationRefs::LoadGame  // src: FO4_PDB (?LoadGame@CombatPathDestinationRefs@@QEAAXPEAVBGSLoadGameBuffer@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.2, 3.9 above the next one)
// sub_1408dc7e0: deserializes header fields and 8-byte element array at +0x30 from stream
void CombatPathDestinationRefs::LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1408dc7e0);
    Struct_1408dc7e0_self* self /* src: GUESS (medium) */ = (Struct_1408dc7e0_self*)this;
    stream->LoadFormID_14017a940((unsigned*)self);
    BGSWorldLocation_LoadGame(&self->unk08, stream);
    stream->LoadDataEndian(&self->unk20, 4);
    AITimer_LoadGame(&self->unk24, stream);

    unsigned want = stream->ReadVarCount();  // src: GUESS (medium)
    ArrayHeader* arr = (ArrayHeader*)&self->unk30;  // src: GUESS (medium)
    if (want != 0) {
        unsigned curSize = arr->size;  // src: GUESS (high)
        if (want != curSize) {
            unsigned cap = arr->cap;  // src: GUESS (high)
            if (want > cap) {
                bool ok;  // src: GUESS (high)
                if (cap == 0) {
                    ok = BSTArrayHeapAllocator_Allocate(arr, want, 8);
                } else {
                    ok = BSTArrayHeapAllocator_Reallocate(arr, want, curSize, 0, 0, 8);
                }
                if (!ok) {
                    goto read_loop;
                }
                unsigned prevSize = arr->size;  // src: GUESS (medium)
                uint32_t* p = (uint32_t*)(arr->data + 8ULL * prevSize);  // src: GUESS (medium)
                unsigned diff = want - prevSize;  // src: GUESS (medium)
                if (diff != 0) {
                    uintptr_t rem = diff;  // src: GUESS (medium)
                    do {
                        *p = 0;
                        p += 2;
                    } while (--rem != 0);
                }
            } else if (want >= curSize) {
                unsigned diff = want - curSize;  // src: GUESS (medium)
                uint32_t* p = (uint32_t*)(arr->data + 8ULL * curSize);  // src: GUESS (medium)
                if (diff != 0) {
                    uintptr_t rem = diff;  // src: GUESS (medium)
                    do {
                        *p = 0;
                        p += 2;
                    } while (--rem != 0);
                }
            }
        }
    }
    arr->size = want;

read_loop:
    if (want != 0) {
        uintptr_t offset = 0;  // src: GUESS (medium)
        uintptr_t rem = want;  // src: GUESS (medium)
        do {
            unsigned* elem = (unsigned*)(arr->data + offset);  // src: GUESS (medium)
            stream->LoadFormID_14017a940(elem);
            stream->LoadDataEndian(elem + 1, 4);
            offset += 8;
        } while (--rem != 0);
    }
}
