// TESObjectCELL: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESObjectCELL.h
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/BSHandleRefObject.h"
#include "types/LOADED_CELL_DATA.h"
#include "types/CellMopp.h"
#include "types/TESObjectCELL.h"
#include "mem_tag_ref8_release_rwlock.h"
#include "types/BGSListForm.h"
#include "types/TESObjectREFR.h"
#include "types/bhkWorld.h"
#include "types/NiAVObject.h"
#include "types/BSMultiBoundNode.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/Struct_1402c31f0.h"
#include "types/CellGrassArray.h"
#include "types/BSGrassShaderProperty.h"
#include "scatter_body.h"  // SCATTER_BODY: the BSTScatterTableBody (+8) of a BSTScatterTable member
#include "global_names.h"  // global names
#include "types/TESObjectLAND.h"

namespace {
// Struct_1402c31f0_lock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402c31f0_lock {
    unsigned char _pad_0[0x1];
    unsigned char unk01[0x3];           // 01  src: SHAPE (embedded object: address only)
    unsigned char lockCount[0x4];           // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1402c31f0_lock) == 0x8, "Struct_1402c31f0_lock layout");
}

// Opaque_1402c1720_capturePtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402c1720_capturePtr;
extern "C" char* ExtraDataList_GetCellHfCollision(void*);  // 14016f330
extern "C" void bhkWorldObject_SetAVObject(void*, char*, int);  // 141047f70
extern "C" void QueueNiRefObjectForDeferredRelease(void*);  // 140eec430
namespace {
struct Ref {
    char* p;
    Ref(char* q) {
        p = q;
        if (q) AddRef8(q);
    }
    ~Ref() {
        if (p) Rel8(p);
    }
};
}
extern "C" BGSListForm* ExtraDataList_GetLockList(void*);  // 1401645a0
extern "C" bhkWorld* ExtraDataList_GetbhkWorld(void* list);  // 14016f140
extern "C" char DAT_1421a0598[];
extern "C" __int64 sub_1402d04f0(NiAVObject* self, void* ctx);
extern "C" char* DAT_1431df300;
extern "C" void BSRecursiveLock_Lock(unsigned* lock, unsigned spins);  // 1401b4d80
extern "C" void TESObjectCELL_UpdateSeenDataForPlayerLoc(char* a1, TESObjectCELL* a2);  // 1402c8720
namespace {
struct SpinLockGuard {
    volatile long* lock;
    __forceinline SpinLockGuard(unsigned* l /* src: GUESS (high) lock word pointer */) : lock((volatile long*)l) {
        BSRecursiveLock_Lock(l, 0);
    }
    __forceinline ~SpinLockGuard() {
        _mm_lfence();
        DWORD tid = GetCurrentThreadId();  // src: GUESS (high) owner check against current thread
        if ((DWORD)lock[0] == tid) {
            if (lock[1] == 1) {
                lock[0] = 0;
                _mm_mfence();
                _InterlockedCompareExchange(lock + 1, 0, 1);
            } else {
                _InterlockedDecrement(lock + 1);
            }
        }
    }
};

struct EntryRefGuard {
    char* p;
    __forceinline EntryRefGuard(char* ptr /* src: GUESS (high) refcounted entry pointer */) : p(ptr) {
        if (ptr)
            _InterlockedIncrement((volatile long*)(ptr + 0x28));
    }
    __forceinline ~EntryRefGuard() {
        if (p && (_InterlockedDecrement((volatile long*)(p + 0x28)) & 0x3FF) == 0) {
            char* sub = p + 0x20;  // src: GUESS (medium) embedded release helper object
            ((void (*)(void*))(*(const BSHandleRefObject_vtbl**)sub)->DeleteThis)(sub);  // class: GUESS (confidence: medium) (read, not recorded)
        }
    }
};

struct Slot {
    char* ptr;
    void* next;
};
}
extern "C" long long sub_1402ce040(long long owner, long long outArr);
namespace {
struct TagScope_1402c1720 {
    unsigned old;
    __forceinline TagScope_1402c1720(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope_1402c1720() { core1_tlsAllocTag = old; }
};
}
extern "C" void ForEachReferenceInRadius(void* obj, void* args);  // 1402cee30
extern "C" unsigned DAT_14369a278;
namespace {
struct TagScope_1402c31f0 {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope_1402c31f0(char* base) : slot((unsigned*)(base + 0x768)), old(*slot) { *slot = 0x67; }
    __forceinline ~TagScope_1402c31f0() { *slot = old; }
};
}
namespace {
// Struct_1402cb300_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402cb300_owner {
    unsigned char _pad_0[0x128];
    void* ownerObj;  // 128  src: GUESS (low)
    unsigned char _pad_130[0x30];
    void* shapes;  // 160  src: GUESS (low)
    unsigned char _pad_168[0x8];
    unsigned int shapeCount;  // 170  src: GUESS (low)
    unsigned char _pad_174[0x4];
};
static_assert(sizeof(Struct_1402cb300_owner) == 0x178, "Struct_1402cb300_owner layout");
}
namespace {
// Struct_1402cb300_lst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402cb300_lst {
    unsigned char _pad_0[0x10];
    void* grassShape;                        // 10  src: GUESS (low)
    void* shapeIndices;                        // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    int indexCount;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
    void* fadeWeights;  // 30  src: GUESS (medium)
    unsigned char _pad_38[0x8];
    unsigned int weightCount;  // 40  src: GUESS (medium)
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_1402cb300_lst) == 0x48, "Struct_1402cb300_lst layout");
}
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long ms);
extern "C" char DAT_1420794f0[];
extern "C" char DAT_1420794d8[];
extern "C" char DAT_1420d68d4[];
extern "C" char DAT_1420d668c[];
extern "C" char DAT_14332e210[];
extern "C" CellGrassArray* ExtraDataList_GetGrassHandleArray(void* a, unsigned int b);  // 140173540
extern "C" void BSTArray_float_AppendCopies(void* arr, float* val, unsigned int count);  // 1402d3e00

// sub_1402be380  name: TESObjectCELL::UnloadCellMopp  // src: COMMUNITY (CrashLogger; the code agrees: detaches cell mopp rigid bodies and removes it; called on unload)
// sub_1402be380 -- fetch object via sub_14016f330(this+0x48), call sub_141047f70 on each child entry (u16 count @+0xea, array @+0xe0), then pass a ref-held pointer to sub_140eec430.
void TESObjectCELL::UnloadCellMopp_be380() {
    SKD_FN(1402be380);
    CellMopp* holder = (CellMopp*)ExtraDataList_GetCellHfCollision(&this->extraList);  // src: GUESS (low)
    if (holder) {
        for (unsigned i = 0; i < holder->rigidBodySlotCount; i++)
            bhkWorldObject_SetAVObject(((void**)holder->rigidBodyEntries)[i], 0, 0);
        Ref r((char*)holder);
        QueueNiRefObjectForDeferredRelease(&r.p);
    }
}

// sub_1402be800  name: TESObjectCELL::GetActorInLockList  // src: LE_MAP (?GetActorInLockList@TESObjectCELL@@QBE_NAAVActor@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1402be800 -- does the object looked up from (self+0x48) refer to other->+0x40? Handles a direct match (type 0x2b)
// and a list container (type 0x5b) by scanning its pointer array.
bool TESObjectCELL::GetActorInLockList(TESObjectREFR* other /* src: GUESS (medium) */) {
    SKD_FN(1402be800);
    BGSListForm* lookedUp = ExtraDataList_GetLockList(&this->extraList);  // src: GUESS (medium)
    if (lookedUp) {
        if (lookedUp->formType == 0x2b) return (char*)other->data.objectReference == (char*)lookedUp;
        if (lookedUp->formType == 0x5b) {
            unsigned count = lookedUp->forms.size;  // src: GUESS (medium)
            bool found = false;  // src: GUESS (medium)
            long long refKey = (long long)other->data.objectReference;  // src: GUESS (medium)
            long long* cursor = count ? (long long*)lookedUp->forms.data : 0;  // src: GUESS (medium)
            for (;;) {
                long long* endPtr = count ? (long long*)lookedUp->forms.data + count : 0;  // src: GUESS (medium)
                if (cursor == endPtr) break;
                if (*cursor == refKey) {
                    found = true;
                    cursor = count ? (long long*)lookedUp->forms.data + count : 0;
                } else {
                    ++cursor;
                }
            }
            return found;
        }
    }
    return false;
}

// sub_1402be9b0  name: TESObjectCELL::GetbhkWorld  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1402be9b0: if bit 0 of +0x40 is set, forward to sub_14016f140 on the embedded object at +0x48; otherwise
// return the value stored behind the pointer in DAT_1421a0598.
bhkWorld* TESObjectCELL::GetbhkWorld() {
    SKD_FN(1402be9b0);
    // Low byte of cellFlags (+0x40) selects the extra-data lookup path.
    if (*(char*)&this->cellFlags & 1)
        return ExtraDataList_GetbhkWorld(&this->extraList);
    return (bhkWorld*)(**(void***)ExteriorCellSingleton_pInstance);
}

// sub_1402bf5c0  name: TESObjectCELL::SetTempPublic  // src: FO4_PDB (?SetTempPublic@TESObjectCELL@@QEAAX_N@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.2, 3.3 above the next one)
// sub_1402bf5c0: sets/clears flag 0x40 in the word at +0x40, then calls virtual slot 0x50 (this, 2).
long long TESObjectCELL::SetTempPublic(char on /* src: GUESS (high) */) {
    SKD_FN(1402bf5c0);
    unsigned short cellFlagsWord = this->cellFlags;  // src: GUESS (high)
    // Bit 0x40 is toggled on or off depending on the on flag.
    this->cellFlags = on ? (unsigned short)(cellFlagsWord | 0x40) : (unsigned short)(cellFlagsWord & 0xffbf);
    // Slot 0x50 is AddChange; the result is kept as the raw 64-bit return value.
    return ((long long (*)(TESObjectCELL*, long long))(*(const TESObjectCELL_vtbl**)(this))->AddChange)(this, 2);
}

// sub_1402bf630  name: TESObjectCELL::SetWarnToLeave  // src: FO4_PDB (?SetWarnToLeave@TESObjectCELL@@QEAAX_N@Z, matched within its source file (tools: small pool), confidence: medium: score 12.0, gap 3.3)
// sub_1402bf630: sets/clears flag 0x200 in the word at +0x40, then calls virtual slot 0x50 (this, 2).
long long TESObjectCELL::SetWarnToLeave(char on) {
    SKD_FN(1402bf630);
    uint16_t flags = this->cellFlags;  // src: GUESS (high) (read from cellFlags, then masked and written back)
    this->cellFlags = on ? (unsigned short)(flags | 0x200) : (unsigned short)(flags & 0xfdff);
    return ((long long (*)(TESObjectCELL*, long long))(*(const TESObjectCELL_vtbl**)(this))->AddChange)(this, 2);
}

// sub_1402bf710  name: TESObjectCELL::SetCellShaderPropertyValues  // src: GUESS (confidence: low) (prerelease file is TESObjectCELL.cpp; packs cell into argument array and forwards to SetShaderPropertyValueRec)
// sub_1402bf710: Passes the cell and a multi-bound node's shader property values to a recursive setter, used when generating water for a cell.
__int64 TESObjectCELL::SetCellShaderPropertyValues(BSMultiBoundNode* object /* src: GUESS (low) */) {
    SKD_FN(1402bf710);
    __int64 argPack[3];  // src: GUESS (medium)
    argPack[0] = (__int64)this;
    argPack[1] = (__int64)&object;  // address of the parameter, as the original spill-and-pass implies
    return sub_1402d04f0(object, argPack);
}

// sub_1402c0c70  name: TESObjectCELL::ProcessCellReferences  // src: GUESS (confidence: medium) (locks cell+0x120, walks cell reference table at +0xB0, calls vfunc +0x4B0 and sub_1402c8720 per live)
// sub_1402c0c70: locks table at +0x120 and invokes vfunc +0x4B0 and sub_1402c8720 on valid entries
void TESObjectCELL::ProcessCellReferences() {
    SKD_FN(1402c0c70);
    SpinLockGuard lockGuard((unsigned*)&this->spinLock);  // src: GUESS (medium)
    Slot* cur = nullptr;  // src: GUESS (medium) current table entry
    Slot* end1 = nullptr;  // src: GUESS (medium) end of table range
    Slot* table = (Slot*)(*(TESForm**)&this->references.entries);  // src: GUESS (medium) entry table base
    Slot* end2;  // src: GUESS (medium) iteration end sentinel
    if (table) {
        end1 = table + (*(clib::BSTScatterTable*)&this->navMeshes).good;
        bool found = false;  // src: GUESS (medium) found a non-empty entry
        cur = table;
        do {
            if (cur >= end1)
                break;
            if (cur->next)
                found = true;
            else
                ++cur;
        } while (!found);
        end2 = table ? (table + (*(clib::BSTScatterTable*)&this->navMeshes).good) : nullptr;
    } else {
        end2 = nullptr;
    }

    if (cur != end2) {
        do {
            {
                EntryRefGuard ref(cur->ptr);  // src: GUESS (medium) refcounted entry pointer
                if (ref.p && ref.p != TESObjectREFR_pPlayerRefr) {
                    ((TESObjectREFR*)ref.p)->SaveGameTest();
                    TESObjectCELL_UpdateSeenDataForPlayerLoc(ref.p + 0x54, this);
                }
            }
            do {
                ++cur;
            } while (cur < end1 && !cur->next);
        } while (cur != end2);
    }
}

// sub_1402c1720  name: ForEachLocked  // src: GUESS (confidence: low) (takes recursive lock at self+0x120, visits container at self+0x90 with closure, then unlocks)
// sub_1402c1720: under alloc tag 0x63, takes the recursive lock at self+0x120 (sub_1401b4d80), runs sub_1402ce040 on
// the container at self+0x90 with a one-capture closure {arg}, then releases the lock inline (owner thread id at
// +0, recursion count at +4).
// Note: header offset 0x120 is worldSpace, not a lock, so the raw offset is kept.
unsigned TESObjectCELL::sub_1402c1720(long long arg /* src: GUESS (low) */) {
    SKD_FN(1402c1720);
    unsigned saved = core1_tlsAllocTag;  // src: GUESS (medium) (alloc tag to restore on exit)
    TagScope_1402c1720 guard(0x63);  // src: GUESS (medium) (sets alloc tag for the locked section)
    volatile long* recLock = (volatile long*)&this->spinLock;  // src: GUESS (medium) (recursive lock word: owner id, count)
    BSRecursiveLock_Lock((unsigned*)recLock, 0);
    long long captured = arg;  // src: GUESS (low) (closure capture copy)
    Opaque_1402c1720_capturePtr* capturePtr = (Opaque_1402c1720_capturePtr*)&captured;  // src: GUESS (low) (closure pointer passed to sub_1402ce040)
    sub_1402ce040((long long)((char*)SCATTER_BODY(&this->references)), (long long)&capturePtr);
    _mm_lfence();
    unsigned tid = GetCurrentThreadId();  // src: GUESS (high) (current thread id for owner check)
    if (recLock[0] == (long)tid) {
        if (recLock[1] == 1) {
            recLock[0] = 0;
            _mm_mfence();
            _InterlockedCompareExchange(recLock + 1, 0, 1);
        } else {
            _InterlockedDecrement(recLock + 1);
        }
        return saved;
    }
    return tid;
}

// sub_1402c31f0  name: TESObjectCELL::ForEachRefInRadius  // src: GUESS (confidence: low) (takes a float radius, locks obj+0x120, runs a visitor on obj+0x90 with a radius arg, returns a resul)
// Sets TLS tag 0x67, runs lock/callback sequence on a1+0x120 and a1+0x90, restores tag, returns *(a4+0x18).
__int64 TESObjectCELL::ForEachRefInRadius(__int64 argA /* src: GUESS (low) */, float radius /* src: GUESS (medium) */, Struct_1402c31f0* ctx /* src: GUESS (medium) */) {
    SKD_FN(1402c31f0);
    // Per-thread slot index comes from a global; the TLS block holds the tag slot at +0x768.
    ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
    TagScope_1402c31f0 tag((char*)tlsBase);
    float radiusSq = radius * radius;  // src: GUESS (medium)
    // Raw lock word at +0x120 (the header names this field worldSpace; treated here as a lock).
    Struct_1402c31f0_lock* lock = (Struct_1402c31f0_lock*)((char*)this + 0x120);  // src: GUESS (medium)
    BSRecursiveLock_Lock((unsigned*)lock, 0);
    void* argBuf[8];  // src: GUESS (medium)
    argBuf[0] = (void*)argA;
    argBuf[1] = &radiusSq;
    argBuf[2] = ctx;
    void** argsPtr = argBuf;  // src: GUESS (medium)
    // Visitor runs on the container at +0x90 (inside the references table in the header).
    ForEachReferenceInRadius((char*)this + 0x90, &argsPtr);
    _mm_lfence();
    // Release the recursive lock only if this thread owns it.
    if (*(volatile long*)lock == (long)GetCurrentThreadId()) {
        if (*(volatile long*)&lock->lockCount == 1) {
            *(volatile long*)lock = 0;
            _mm_mfence();
            _InterlockedCompareExchange((volatile long*)&lock->lockCount, 0, 1);
        } else {
            _InterlockedDecrement((volatile long*)&lock->lockCount);
        }
    }
    return ctx->unk18;
}

// sub_1402c4b80  name: TESObjectCELL::IsPointInCellExterior  // src: FO4_PDB (TESObjectCELL::IsPointInCellExterior, Diaphora partial match (Local affinity, ratio 0.904), agrees with candidate rank 1)
// sub_1402c4b80: true when the object (not flagged at +0x40 bit 0) is a "whole world" form (flag 0x2000 at +0x10)
// or when floor(pos.x) >> 12 and floor(pos.y) >> 12 equal the two ints at +0x68.
bool TESObjectCELL::IsPointInCellExterior(float* pos /* src: GUESS (high) */) {
    SKD_FN(1402c4b80);
    if (*(char*)&this->cellFlags & 1)
        return false;
    if ((this->formFlags >> 13) & 1)
        return true;
    int* grid = (int*)(*(TESObjectLAND**)&this->cellData);  // src: GUESS (medium) grid cell coords read from cellLand
    int gx = 0, gy = 0;  // src: GUESS (medium) grid x/y, defaulted to 0 when no grid
    if (grid) {
        gx = grid[0];
        gy = grid[1];
    }
    float x = pos[0];  // src: GUESS (high) x component of pos
    float fx = (float)(int)x;  // src: GUESS (medium) floor of x
    if (x - fx < 0.0f)
        fx -= 1.0f;
    if (((int)fx >> 12) != gx)
        return false;
    float y = pos[1];  // src: GUESS (high) y component of pos
    float fy = (float)(int)y;  // src: GUESS (medium) floor of y
    if (y - fy < 0.0f)
        fy -= 1.0f;
    return ((int)fy >> 12) == gy;
}

// sub_1402c97a0  name: TESObjectCELL::GetLightingTemplateFlags  // src: GUESS (confidence: medium) (reads cell's lightingTemplate at +0x130, null-checks it, returns dword at +0x16c)
// sub_1402c97a0: returns the dword at +0x16c of the object at +0x130, or 0 if that is null.
unsigned long long TESObjectCELL::GetLightingTemplateFlags() {
    SKD_FN(1402c97a0);
    LOADED_CELL_DATA* lighting = this->loadedData;  // src: GUESS (medium) (BGSLightingTemplate pointer from +0x130)
    if (!lighting)
        return 0;
    return (unsigned int)lighting->criticalQueuedRefCount;
}

// sub_1402cb250  name: TESObjectCELL::GetVisibilityData  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; TESObjectCELL::GetVisibilityData: gives the terrain visibility data of an exterior cell's cellData, null for interiors; the search over neighbour cells reads it)
// sub_1402cb250: unless bit 0 of +0x40 is set, returns the qword at +0x10 of the object at +0x68; else 0.
unsigned long long TESObjectCELL::GetVisibilityData() {
    SKD_FN(1402cb250);
    if (*(char*)&this->cellFlags & 1)
        return 0;
    return *(unsigned long long*)&((TESObjectLAND*)(*(TESObjectLAND**)&this->cellData))->formFlags;
}

// sub_1402cb300  name: TESObjectCELL::UpdateGrassFade  // src: COMMUNITY (CrashLogger; the code agrees: ramps grass fade alphas upward under lock)
// sub_1402cb300 -- float-weight variant of sub_1402cb4f0: under the same spin-lock, for each owned index that is
// present, the weight in the entry's float array (+0x30) becomes min(min(1/divisor-based value, c) + old, 1.0) when
// within range (else 0.0 via sub_1402d3e00 growth); then sub_14151dbf0((BSGrassShaderProperty*)(owner+0x128), idx+1) and the owner's float slot
// is set to the same weight. Divisor = DAT_1420794d8, c = DAT_1420d668c, numerator = DAT_1420d68d4.
void TESObjectCELL::UpdateGrassFade() {
    SKD_FN(1402cb300);
    if (!*(unsigned char*)bEnableGrassFade_Grass)
        return;
    CellGrassArray* grassData = ExtraDataList_GetGrassHandleArray(&this->extraList, 0);  // src: GUESS (medium) (GetOrCreateCellGrassData result)
    if (!grassData)
        return;

    float divisor = *(float*)fGrassFadeInTime_Grass;  // src: GUESS (medium) (divisor constant loaded from DAT_1420794d8)
    volatile long* grassLock = (volatile long*)BSMultiStreamInstanceTriShape_AddGroupLock;  // src: GUESS (medium) (spin-lock global)
    while (_InterlockedCompareExchange(grassLock, 1, 0) != 0)
        Sleep(0);
    _mm_mfence();

    for (unsigned int i = 0; i < grassData->capacity; i++) {
        Struct_1402cb300_lst* lst = (Struct_1402cb300_lst*)((char**)grassData->data)[(size_t)i];  // src: GUESS (low) (list entry)
        if (!lst)
            continue;
        Struct_1402cb300_owner* owner = (Struct_1402cb300_owner*)lst->grassShape;  // src: GUESS (low) (owner object)
        if (!owner)
            continue;
        BSGrassShaderProperty* ownerObj = (BSGrassShaderProperty*)owner->ownerObj;  // src: GUESS (medium) (grass property at owner+0x128)
        if (!ownerObj || lst->indexCount == 0)
            continue;
        for (unsigned int j = 0; j < (unsigned int)lst->indexCount; j++) {
            unsigned int idx = ((unsigned int*)lst->shapeIndices)[(size_t)j];  // src: GUESS (high) (owned index used as array slot)
            if (idx < owner->shapeCount && ((void**)owner->shapes)[(size_t)idx]) {
                // MINSS semantics: the second operand is kept on NaN; grow path stores 0.0 directly.
                float w = 0.0f;  // src: GUESS (medium) (weight stored to the owner slot)
                if (j < lst->weightCount) {
                    float* arr = (float*)lst->fadeWeights;  // src: GUESS (medium) (float weight array)
                    float t = *(float*)g_BSFadeNode_UpdateFadeAmount_float_2 / divisor;  // src: GUESS (low) (scaled numerator)
                    float c = *(float*)g_BSFadeNode_UpdateFadeAmount_float;  // src: GUESS (low) (clamp constant)
                    t = (t < c) ? t : c;
                    w = t + arr[j];
                    w = (w < 1.0f) ? w : 1.0f;
                    arr[j] = w;
                } else {
                    float fill = 0.0f;  // src: GUESS (low) (growth fill value)
                    BSTArray_float_AppendCopies(&lst->fadeWeights, &fill, j - lst->weightCount + 1);
                }
                ownerObj->GrowFadeAlphas(idx + 1);
                ((float*)ownerObj->fadeAlphas.data)[(size_t)idx] = w;
            }
        }
    }

    _mm_mfence();
    *grassLock = 0;
}
