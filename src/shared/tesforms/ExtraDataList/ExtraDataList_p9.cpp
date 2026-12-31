// ExtraDataList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraDataList.h
// Part 9: methods whose helper headers / declarations cannot share a translation unit with ExtraDataList.cpp.
#include "types/Struct_14024b340.h"
#include "types/BaseExtraList.h"
#include "extra_list_rwlock_guard_helpers.h"
#include "types/ExtraDataList.h"
#include "types/TESObjectCELL.h"
#include "types/TESWorldSpace.h"
#include "types/TESPackage.h"
#include "global_names.h"  // global names

// Opaque_140160da0_handle__p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140160da0_handle__p;

// Opaque_140160ee0_handle__p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140160ee0_handle__p;

// Opaque_140161020_handle__p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140161020_handle__p;

// Opaque_140161160_newHandle__p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140161160_newHandle__p;

// Opaque_1401613e0_handle__p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401613e0_handle__p;

// Opaque_140161750_handle__p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140161750_handle__p;

// Opaque_1401618c0_handle__p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401618c0_handle__p;

// Opaque_14015fa30_old: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14015fa30_old;
extern "C" void DoorTeleportData_dtor(void* obj);  // 1401917c0
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
// ~T (0x20 bytes)
struct X_140181040 : BSExtraData {
    void* obj;
    X_140181040(void* o);
};
#pragma comment(linker, "/alternatename:??0X_140181040@@QEAA@PEAX@Z=sub_140181040")
#pragma comment(linker, "/include:sub_140181040")
extern "C" void* ExtraCachedScale_vftable[];
struct ExtraCachedScaleT : BSExtraData {
    float a, b;  // src: GUESS (medium)
    ExtraCachedScaleT(float x /* src: GUESS (medium) */, float y /* src: GUESS (medium) */) : BSExtraData(ExtraCachedScale_vftable), a(x), b(y) {}
};
// BSSoundHandle-like {id, assumeSuccess, state}; user copy ctor -> field-wise loads.
struct SoundHandle {
    int id;
    bool flag;
    int state;
    SoundHandle(const SoundHandle& o) : id(o.id), flag(o.flag), state(o.state) {}
};
extern "C" void* ExtraSound_vftable[];
struct ExtraSoundT : BSExtraData {
    SoundHandle h;
    ExtraSoundT(SoundHandle a) : BSExtraData(ExtraSound_vftable), h(a) {}
};
extern "C" void* ExtraCreatureAwakeSound_vftable[];
struct ExtraCreatureAwakeSoundT : BSExtraData {
    SoundHandle h;
    ExtraCreatureAwakeSoundT(SoundHandle a) : BSExtraData(ExtraCreatureAwakeSound_vftable), h(a) {}
};
extern "C" void* ExtraCreatureMovementSound_vftable[];
struct ExtraCreatureMovementSoundT : BSExtraData {
    SoundHandle h;
    ExtraCreatureMovementSoundT(SoundHandle a) : BSExtraData(ExtraCreatureMovementSound_vftable), h(a) {}
};
// BSSoundHandle-like {id, assumeSuccess, state}; user copy ctor -> field-wise loads.
struct SoundHandle_140161160 {
    int id;
    bool flag;
    int state;
    SoundHandle_140161160(const SoundHandle_140161160& o /* src: GUESS (low) */) : id(o.id), flag(o.flag), state(o.state) {}
};
extern "C" void* ExtraWeaponIdleSound_vftable[];
struct ExtraWeaponIdleSoundT : BSExtraData {
    SoundHandle_140161160 h;
    ExtraWeaponIdleSoundT(SoundHandle_140161160 a /* src: GUESS (low) */) : BSExtraData(ExtraWeaponIdleSound_vftable), h(a) {}
};
extern "C" void* ExtraActivateLoopSound_vftable[];
struct ExtraActivateLoopSoundT : BSExtraData {
    SoundHandle h;
    ExtraActivateLoopSoundT(SoundHandle a) : BSExtraData(ExtraActivateLoopSound_vftable), h(a) {}
};
struct X_1401818e0 : BSExtraData {
    void* ptr;
    NiPoint3 pos;
    X_1401818e0(void* a, void* b, const NiPoint3* pos, float f);
};
#pragma comment(linker, "/alternatename:??0X_1401818e0@@QEAA@PEAX0PEBUNiPoint3@@M@Z=sub_1401818e0")
#pragma comment(linker, "/include:sub_1401818e0")
extern "C" bool TESObjectREFR_GetRefPersists(char* refr);  // 1402e4ac0
extern "C" void* ExtraReferenceHandle_vftable[];
struct ExtraReferenceHandleT : BSExtraData {
    RefHandle handle;
    ExtraReferenceHandleT(RefHandle h /* src: GUESS (medium) */) : BSExtraData(ExtraReferenceHandle_vftable), handle(h) {}
};
extern "C" bool TESPackage_GetIsCreated(char* form);  // 140497360
extern "C" bool TESPackage_IsNeverToRun(char* form);  // 140497410
struct X_140181a20 : BSExtraData {
    char* form;
    RefHandle handle;
    short count;
    short pad1e;
    unsigned char f0 : 1, f1 : 1, f2 : 1;
    X_140181a20(char* form /* src: GUESS (medium) */, int count /* src: GUESS (low) */, RefHandle h /* src: GUESS (medium) */, bool flag0 /* src: GUESS (low) */, bool flag1 /* src: GUESS (low) */, bool flag2 /* src: GUESS (low) */);
};
#pragma comment(linker, "/alternatename:??0X_140181a20@@QEAA@PEADHURefHandle@@_N22@Z=sub_140181a20")
#pragma comment(linker, "/include:sub_140181a20")
// ExtraDataList::RemoveByType under its own write lock (inlined).
static __forceinline void RemoveLocked(char* list, unsigned type) {
    WriteGuard g(list + 0x18);  // src: GUESS (medium)
    BSExtraData* x = BaseExtraList_GetExtraByType(list, type);  // src: GUESS (medium)
    if (x) ExtraDataList_RemoveExtra(list, x, true);
}
struct X_14024b0d0 {
    char body[0x20];
    static void* operator new(size_t n) { return MMAlloc(n); }
    static void operator delete(void*) {}
    X_14024b0d0();
};
#pragma comment(linker, "/alternatename:??0X_14024b0d0@@QEAA@XZ=sub_14024b0d0")
#pragma comment(linker, "/include:sub_14024b0d0")
extern "C" void RagDollData_Copy(X_14024b0d0* data, Struct_14024b340* src);
extern "C" void* ExtraRagDollData_vftable[];
struct ExtraRagDollDataT : BSExtraData {
    X_14024b0d0* data;
    ExtraRagDollDataT() : BSExtraData(ExtraRagDollData_vftable), data(0) {}
};
extern "C" int DAT_143230774;
struct KeyVal {
    int key;
    float value;
};
struct X_14017b260 : BSExtraData {
    HeapArrayRaw arr;
    X_14017b260();
};
#pragma comment(linker, "/alternatename:??0X_14017b260@@QEAA@XZ=sub_14017b260")
#pragma comment(linker, "/include:sub_14017b260")
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long ms);
extern "C" unsigned long DAT_14219e580;
extern "C" volatile long DAT_14219e584;
// spin lock recursion count
static __forceinline bool SpinTry() { return _InterlockedCompareExchange(&g_ExtraDataList_AddLargeRefOwnerCell_int, 1, 0) == 0; }
static __forceinline void SpinLock() {
    unsigned long me = GetCurrentThreadId();
    _mm_lfence();
    if (g_ExtraDataList_AddLargeRefOwnerCell_data == me) {
        _InterlockedIncrement(&g_ExtraDataList_AddLargeRefOwnerCell_int);
        return;
    }
    unsigned spin = 0;
    if (!SpinTry()) {
        _mm_pause();
        if (!SpinTry()) {
            do {
                if (spin < 10000) {
                    ++spin;
                    Sleep(0);
                } else
                    Sleep(1);
            } while (!SpinTry());
        }
        _mm_lfence();
    }
    g_ExtraDataList_AddLargeRefOwnerCell_data = me;
    _mm_sfence();
}
static __forceinline void SpinUnlock() {
    _mm_lfence();
    if (g_ExtraDataList_AddLargeRefOwnerCell_data == GetCurrentThreadId()) {
        if (g_ExtraDataList_AddLargeRefOwnerCell_int == 1) {
            g_ExtraDataList_AddLargeRefOwnerCell_data = 0;
            _mm_mfence();
            _InterlockedCompareExchange(&g_ExtraDataList_AddLargeRefOwnerCell_int, 0, 1);
        } else {
            _InterlockedDecrement(&g_ExtraDataList_AddLargeRefOwnerCell_int);
        }
    }
}
// BSTArray<TESObjectCELL*> pieces with out-of-line ctors.
struct X_140ce0cb0 {
    void* data;
    unsigned capacity;
    X_140ce0cb0();
};
struct X_140ce0970 {
    unsigned size;
    unsigned pad;
    X_140ce0970();
};
#pragma comment(linker, "/alternatename:??0X_140ce0cb0@@QEAA@XZ=sub_140ce0cb0")
#pragma comment(linker, "/include:sub_140ce0cb0")
#pragma comment(linker, "/alternatename:??0X_140ce0970@@QEAA@XZ=sub_140ce0970")
#pragma comment(linker, "/include:sub_140ce0970")
extern "C" void* ExtraLargeRefOwnerCells_vftable[];
struct ExtraLargeRefOwnerCellsT : BSExtraData {
    X_140ce0cb0 alloc;
    X_140ce0970 base;
    int value;
    ExtraLargeRefOwnerCellsT() : BSExtraData(ExtraLargeRefOwnerCells_vftable) {}
};
extern "C" void BSTArray_AddUniqueLocked_7e150(ExtraLargeRefOwnerCellsT* x /* src: GUESS (low) */, TESObjectCELL* cell /* src: GUESS (low) */);  // 14017e150
extern "C" void* ExtraTerminalState_vftable[];
struct ExtraTerminalStateT : BSExtraData {
    char state;
    char lockLevel;
    ExtraTerminalStateT() : BSExtraData(ExtraTerminalState_vftable), state(0), lockLevel(-1) {}
};

// sub_14015fa30  name: ExtraDataList::SetTeleportPtr  // src: LE_MAP (?SetTeleportPtr@ExtraDataList@@QAEPAVExtraTeleport@@PAVDoorTeleportData@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14015fa30 -- ExtraDataList setter for extra type 0x2b owning a 0x20-byte object
// (dtor sub_1401917c0). Null -> remove the entry; present -> destroy the old
// object and store the new one; missing -> OOL ctor sub_140181040(obj). Returns the extra.
// TLS alloc tag 0x61 + write lock.
void* ExtraDataList::SetTeleportPtr(void* obj /* src: GUESS (high) */) {
    SKD_FN(14015fa30);
    AutoMemContext tag(MC_GAME_EXTRADATA);  // src: GUESS (low) (allocation tag for this path)
    WriteGuard guard((char*)&this->_lock);  // src: GUESS (low) (write lock guard)
    X_140181040* x = (X_140181040*)BaseExtraList_GetExtraByType(this, 0x2b);  // src: GUESS (medium) (existing 0x2b extra)
    if (x) {
        if (!obj) {
            ExtraDataList_RemoveExtra(this, x, true);  // (returns the stale pointer, as retail)
        } else {
            Opaque_14015fa30_old* old = (Opaque_14015fa30_old*)x->obj;  // src: GUESS (medium) (previously owned object)
            if (old) {
                DoorTeleportData_dtor(old);
                operator_delete_sized(old, 0x20);
            }
            x->obj = obj;
        }
    } else if (obj) {
        x = new X_140181040(obj);
        this->Add(x);
    }
    return x;
}

// sub_140160b20  name: ExtraDataList::SetCachedScale  // src: LE_MAP (?SetCachedScale@ExtraDataList@@QAEXMM@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140160b20 -- ExtraDataList::SetCachedScale(float, float): kCachedScale (0xb0).
// Both non-zero -> create/update; either zero -> remove. TLS alloc tag 0x61 + write lock.
void ExtraDataList::SetCachedScale(float scaleX /* src: GUESS (medium) */, float scaleY /* src: GUESS (medium) */) {
    SKD_FN(140160b20);
    AutoMemContext tag(MC_GAME_EXTRADATA);  // src: GUESS (low)
    // Offset 0x18 is the ExtraDataList::_lock member; the lock guards the cached-scale entry.
    WriteGuard guard((char*)&this->_lock);  // src: GUESS (low)
    ExtraCachedScaleT* cachedScale = (ExtraCachedScaleT*)BaseExtraList_GetExtraByType(this, 0xb0);  // src: GUESS (medium)
    if (cachedScale) {
        if (scaleX != 0.0f && scaleY != 0.0f) {
            // Both scales set: update the existing entry in place.
            cachedScale->a = scaleX;
            cachedScale->b = scaleY;
        } else {
            // A zero scale clears the entry.
            ExtraDataList_RemoveExtra(this, cachedScale, true);
        }
    } else if (scaleX != 0.0f && scaleY != 0.0f) {
        this->Add(new ExtraCachedScaleT(scaleX, scaleY));
    }
}

// sub_140160da0  name: ExtraDataList::SetSoundHandle  // src: GUESS (confidence: high) (kExtraSound 0x4e get-or-create/overwrite/remove logic on the list; caller UpdateSoundAttachment; Add)
// sub_140160da0 -- ExtraDataList "set sound handle" setter for kExtraSound (0x4e).
// Under the TLS alloc tag (0x61) + the list's write lock: if an entry exists either
// remove it (handle == -1) or overwrite it; otherwise create a new one (handle != -1).
void ExtraDataList::SetSoundHandle(Opaque_140160da0_handle__p* handle__p) {
    SKD_FN(140160da0);
    const SoundHandle* handle /* src: GUESS (medium) */ = (const SoundHandle*)handle__p;
    AutoMemContext tag(MC_GAME_EXTRADATA);
    WriteGuard guard((char*)&this->_lock);
    ExtraSoundT* existing = (ExtraSoundT*)BaseExtraList_GetExtraByType(this, 0x4e);  // src: GUESS (high)
    if (existing) {
        if (handle->id == -1) {
            // -1 means the sound was released; drop the entry.
            ExtraDataList_RemoveExtra(this, existing, true);
        } else {
            existing->h.id = handle->id;
            existing->h.flag = handle->flag;
            existing->h.state = handle->state;
        }
    } else if (handle->id != -1) {
        this->Add(new ExtraSoundT(*handle));
    }
}

// sub_140160ee0  name: ExtraDataList::SetCreatureAwakeSound  // src: LE_MAP (?SetCreatureAwakeSound@ExtraDataList@@QAEXABVBSSoundHandle@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140160ee0 -- ExtraDataList "set sound handle" setter for kExtraCreatureAwakeSound (0x79).
// Under the TLS alloc tag (0x61) + the list's write lock: if an entry exists either
// remove it (handle == -1) or overwrite it; otherwise create a new one (handle != -1).
void ExtraDataList::SetCreatureAwakeSound(Opaque_140160ee0_handle__p* handle__p) {
    SKD_FN(140160ee0);
    const SoundHandle* handle /* src: GUESS (medium) */ = (const SoundHandle*)handle__p;
    AutoMemContext tag(MC_GAME_EXTRADATA);  // src: GUESS (medium)
    WriteGuard guard((char*)&this->_lock);  // src: GUESS (medium)
    ExtraCreatureAwakeSoundT* existing = (ExtraCreatureAwakeSoundT*)BaseExtraList_GetExtraByType(this, 0x79);  // src: GUESS (medium)
    if (existing) {
        if (handle->id == -1) {
            ExtraDataList_RemoveExtra(this, existing, true);
        } else {
            existing->h.id = handle->id;
            existing->h.flag = handle->flag;
            existing->h.state = handle->state;
        }
    } else if (handle->id != -1) {
        this->Add(new ExtraCreatureAwakeSoundT(*handle));
    }
}

// sub_140161020  name: ExtraDataList::SetCreatureMovementSound  // src: GUESS (confidence: medium) (setter for kExtraCreatureMovementSound, sound-handle fields)
// sub_140161020 -- ExtraDataList "set sound handle" setter for kExtraCreatureMovementSound (0x86).
// Under the TLS alloc tag (0x61) + the list's write lock: if an entry exists either
// remove it (handle == -1) or overwrite it; otherwise create a new one (handle != -1).
void ExtraDataList::SetCreatureMovementSound(Opaque_140161020_handle__p* handle__p) {
    SKD_FN(140161020);
    const SoundHandle* handle /* src: GUESS (high) */ = (const SoundHandle*)handle__p;
    AutoMemContext tag(MC_GAME_EXTRADATA);  // src: GUESS (medium)
    WriteGuard guard((char*)&this->_lock);  // src: GUESS (medium)
    ExtraCreatureMovementSoundT* x = (ExtraCreatureMovementSoundT*)BaseExtraList_GetExtraByType(this, 0x86);  // src: GUESS (medium)
    if (x) {
        // id == -1 is the "stop" sentinel: drop the existing entry instead of updating it
        if (handle->id == -1) {
            ExtraDataList_RemoveExtra(this, x, true);
        } else {
            x->h.id = handle->id;
            x->h.flag = handle->flag;
            x->h.state = handle->state;
        }
    } else if (handle->id != -1) {
        // ExtraDataList::Add
        this->Add(new ExtraCreatureMovementSoundT(*handle));
    }
}

// sub_140161160  name: ExtraDataList::SetWeaponIdleSound  // src: LE_MAP (?SetWeaponIdleSound@ExtraDataList@@QAEXABVBSSoundHandle@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 15.1, 2.7 above the next one)
// sub_140161160 -- ExtraDataList "set sound handle" setter for kExtraWeaponIdleSound (0x7f).
// Under the TLS alloc tag (0x61) + the list's write lock: if an entry exists either
// remove it (handle == -1) or overwrite it; otherwise create a new one (handle != -1).
void ExtraDataList::SetWeaponIdleSound(Opaque_140161160_newHandle__p* newHandle__p) {
    SKD_FN(140161160);
    const SoundHandle_140161160* newHandle /* src: GUESS (medium) */ = (const SoundHandle_140161160*)newHandle__p;
    AutoMemContext tag(MC_GAME_EXTRADATA);  // src: GUESS (high)
    WriteGuard guard((char*)&this->_lock);  // src: GUESS (high) (0x18 = ExtraDataList::_lock)
    ExtraWeaponIdleSoundT* existing = (ExtraWeaponIdleSoundT*)BaseExtraList_GetExtraByType(this, 0x7f);  // src: GUESS (medium)
    if (existing) {
        if (newHandle->id == -1) {
            ExtraDataList_RemoveExtra(this, existing, true);
        } else {
            existing->h.id = newHandle->id;
            existing->h.flag = newHandle->flag;
            existing->h.state = newHandle->state;
        }
    } else if (newHandle->id != -1) {
        this->Add(new ExtraWeaponIdleSoundT(*newHandle));
    }
}

// sub_1401613e0  name: ExtraDataList::SetActivateLoopSound  // src: LE_MAP (?SetActivateLoopSound@ExtraDataList@@QAEXABVBSSoundHandle@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1401613e0 -- ExtraDataList "set sound handle" setter for kExtraActivateLoopSound (0x83).
// Under the TLS alloc tag (0x61) + the list's write lock: if an entry exists either
// remove it (handle == -1) or overwrite it; otherwise create a new one (handle != -1).
void ExtraDataList::SetActivateLoopSound(Opaque_1401613e0_handle__p* handle__p) {
    SKD_FN(1401613e0);
    const SoundHandle* handle /* src: GUESS (high) */ = (const SoundHandle*)handle__p;
    AutoMemContext tag(MC_GAME_EXTRADATA);  // src: GUESS (medium) alloc tag scope for the sound handle
    WriteGuard guard((char*)&this->_lock);  // src: GUESS (medium) write lock at +0x18
    ExtraActivateLoopSoundT* loopSound = (ExtraActivateLoopSoundT*)BaseExtraList_GetExtraByType(this, 0x83);  // src: GUESS (medium)
    if (loopSound) {
        if (handle->id == -1) {
            ExtraDataList_RemoveExtra(this, loopSound, true);
        } else {
            loopSound->h.id = handle->id;
            loopSound->h.flag = handle->flag;
            loopSound->h.state = handle->state;
        }
    } else if (handle->id != -1) {
        this->Add(new ExtraActivateLoopSoundT(*handle));
    }
}

// sub_140161610  name: ExtraDataList::SetPackageStartLocation  // src: LE_MAP (?SetPackageStartLocation@ExtraDataList@@QAEXPAVTESWorldSpace@@PAVTESObjectCELL@@ABVNiPoint3@@M@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140161610 -- ExtraDataList setter for extra type 0x18 (0x28 bytes: ptr @+0x10,
// NiPoint3 @+0x18). Missing -> construct via the out-of-line ctor sub_1401818e0(a, b, pos, f);
// present -> store (a ? a : b) and the point (the float is only used by the ctor).
void ExtraDataList::SetPackageStartLocation(TESWorldSpace* primary /* src: GUESS (medium) */, TESObjectCELL* fallback /* src: GUESS (medium) */, void* pos__p, float ctorFloat /* src: GUESS (low) */) {
    SKD_FN(140161610);
    const NiPoint3* pos /* src: GUESS (high) */ = (const NiPoint3*)pos__p;
    AutoMemContext tag(MC_GAME_EXTRADATA);  // src: GUESS (low)
    WriteGuard guard((char*)&this->_lock);  // src: GUESS (low)
    X_1401818e0* extra = (X_1401818e0*)BaseExtraList_GetExtraByType(this, 0x18);  // src: GUESS (medium)
    if (!extra) {
        this->Add(new X_1401818e0((void*)primary, (void*)fallback, pos, ctorFloat));
    } else {
        extra->ptr = primary ? ((void*)primary) : ((void*)fallback);
        extra->pos.x = pos->x;
        extra->pos.y = pos->y;
        extra->pos.z = pos->z;
    }
}

// sub_140161750  name: ExtraDataList::SetReferenceHandle  // src: LE_MAP (?SetReferenceHandle@ExtraDataList@@QAEXV?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BA@$09@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 14.4, gap 5.3)
// sub_140161750 -- ExtraDataList::SetReferenceHandle(const ObjectRefHandle&): kReferenceHandle
// (0x1c). Resolves the handle; only when it is empty or the ref passes sub_1402e4ac0 does it
// create/update the entry. TLS alloc tag 0x61 + write lock; NiPointer released on exit.
void ExtraDataList::SetReferenceHandle(Opaque_140161750_handle__p* handle__p) {
    SKD_FN(140161750);
    const RefHandle* handle /* src: GUESS (medium) */ = (const RefHandle*)handle__p;
    AutoMemContext tag(MC_GAME_EXTRADATA);  // src: GUESS (low) (TLS alloc tag per comment)
    WriteGuard guard((char*)&this->_lock);  // src: GUESS (medium) (write lock on _lock)
    RefrPtr ref;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer(handle, &ref);
    if (!ref.p || TESObjectREFR_GetRefPersists(ref.p)) {
        ExtraReferenceHandleT* refExtra = (ExtraReferenceHandleT*)BaseExtraList_GetExtraByType(this, 0x1c);  // src: GUESS (medium)
        if (!refExtra) {
            this->Add(new ExtraReferenceHandleT(*handle));
        } else {
            refExtra->handle = *handle;
        }
    }
}

// sub_1401618c0  name: ExtraDataList::SetPackageExtra  // src: LE_MAP (?SetPackageExtra@ExtraDataList@@QAEXPAVTESPackage@@HV?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BA@$09@@@@_N22@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1401618c0 -- ExtraDataList setter for extra type 0x19 (0x28 bytes: form @+0x10,
// 32-bit handle @+0x18, short @+0x1c, 3 flag bits @+0x20). Rejects forms that fail the
// sub_140497360/sub_140497410 + kind-byte(+0x24) filter. Null form -> remove the entry
// (re-locked, re-looked-up); missing -> out-of-line ctor sub_140181a20; present -> update.
void ExtraDataList::SetPackageExtra(TESPackage* form /* src: GUESS (medium) */, int count /* src: GUESS (low) */, Opaque_1401618c0_handle__p* handle__p, bool flag0 /* src: GUESS (low) */, bool flag1 /* src: GUESS (low) */, bool flag2 /* src: GUESS (low) */) {
    SKD_FN(1401618c0);
    const RefHandle* handle /* src: GUESS (medium) */ = (const RefHandle*)handle__p;
    AutoMemContext tag(MC_GAME_EXTRADATA);  // src: GUESS (low)
    WriteGuard guard((char*)&this->_lock);  // src: GUESS (medium)
    if (form) {
        if (TESPackage_GetIsCreated((char*)form) && form->packData.packType != 1) return;
        if (TESPackage_IsNeverToRun((char*)form) || (unsigned char)(form->packData.packType - 0x17) <= 1) return;
    }
    X_140181a20* existing = (X_140181a20*)BaseExtraList_GetExtraByType(this, 0x19);  // src: GUESS (high)
    if (form) {
        if (!existing) {
            this->Add(new X_140181a20((char*)form, count, *handle, flag0, flag1, flag2));
        } else {
            existing->form = (char*)form;
            existing->count = count;
            existing->handle.h = handle->h;
            existing->f0 = flag0;
            existing->f1 = flag1;
            existing->f2 = flag2;
        }
    } else if (existing) {
        RemoveLocked((char*)this, 0x19);
    }
}

// sub_140162140  name: ExtraDataList::SetRagDollDataFromCopy  // src: FO4_PDB (order: between 140161dd0 and 1401622d0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 310, here 388)
// sub_140162140 -- ExtraDataList::SetRagDollDataFromCopy-style setter (variant 2: fill via sub_14024b340) for kRagDollData (0x14).
// The extra owns a 0x20-byte data block (OOL ctor sub_14024b0d0) that is (re)filled from
// `src` via sub_14024b340. Null src -> remove. TLS alloc tag 0x61 + write lock.
void ExtraDataList::SetRagDollDataFromCopy(Struct_14024b340* src /* src: GUESS (medium) */) {
    SKD_FN(140162140);
    AutoMemContext tag(MC_GAME_EXTRADATA);  // src: GUESS (medium)
    WriteGuard guard((char*)&this->_lock);  // src: GUESS (medium) -- write lock on ExtraDataList::_lock
    ExtraRagDollDataT* x = (ExtraRagDollDataT*)BaseExtraList_GetExtraByType(this, 0x14);  // src: GUESS (medium)
    if (x) {
        if (!src)
            ExtraDataList_RemoveExtra(this, x, true);
        else
            RagDollData_Copy(x->data, src);
    } else if (src) {
        ExtraRagDollDataT* nx = new ExtraRagDollDataT();  // src: GUESS (medium)
        nx->data = new X_14024b0d0();
        RagDollData_Copy(nx->data, src);
        this->Add(nx);  // ExtraDataList::Add
    }
}

// sub_1401628a0  name: ExtraDataList::AddFollower  // src: FO4_PDB (?AddFollower@ExtraDataList@@QEAAXV?$BSPointerHandle@VActor@@V?$BSUntypedPointerHandle@$0BF@$04@@@@M@Z, matched within its source file (tools: small pool), confidence: medium: score 11.3, gap 7.7)
// sub_1401628a0 -- ExtraDataList "set keyed value" for extra type 0x1d, whose payload is a
// BSTArray<{int key; float value}> @+0x10. Ignores the sentinel key DAT_143230774; creates
// the extra (OOL ctor sub_14017b260) on demand; updates an existing key or appends a pair.
void ExtraDataList::AddFollower(const int* key /* src: GUESS (high) */, float value /* src: GUESS (high) */) {
    SKD_FN(1401628a0);
    AutoMemContext tag(MC_GAME_EXTRADATA);  // src: GUESS (low)
    WriteGuard guard((char*)&this->_lock);  // src: GUESS (medium)
    if (*key == hPlayer) return;
    X_14017b260* keyedExtra = (X_14017b260*)BaseExtraList_GetExtraByType(this, 0x1d);  // src: GUESS (medium)
    if (!keyedExtra) {
        keyedExtra = new X_14017b260();
        this->Add(keyedExtra);
    }
    HeapArrayRaw* arr = &keyedExtra->arr;  // src: GUESS (medium)
    unsigned foundIdx = 0xffffffff;  // src: GUESS (medium)
    for (unsigned i = 0; i < arr->size && foundIdx == 0xffffffff; ++i) {  // src: GUESS (high)
        foundIdx = i;
        if (((KeyVal*)arr->data)[i].key != *key) foundIdx = 0xffffffff;
    }
    if (foundIdx < keyedExtra->arr.size) {
        ((KeyVal*)arr->data)[foundIdx].value = value;
    } else {
        int keyCopy = *key;  // src: GUESS (medium)
        unsigned slot;  // src: GUESS (medium)
        {
            HeapAllocFunctor f(arr);  // src: GUESS (low)
            slot = BSTArrayBase_AddUninitialized(&arr->size, &f, arr->capacity, sizeof(KeyVal));
        }
        if (slot != 0xffffffff) {
            KeyVal& entry = ((KeyVal*)arr->data)[slot];  // src: GUESS (medium)
            entry.key = keyCopy;
            entry.value = value;
        }
    }
}

// sub_1401631a0  name: ExtraDataList::AddLargeRefOwnerCell  // src: GUESS (confidence: medium) (kLargeRefOwnerCells tag 0xa5, array push, value store)
// sub_1401631a0 -- ExtraDataList "add large-ref owner cell": ensure kLargeRefOwnerCells
// (0xa5) exists, append `cell` to its array (sub_14017e150), then store `value` @+0x28 under
// the global recursive BSSpinLock at DAT_14219e580/584 (inlined lock/unlock). TLS tag 0x61
// + write lock. sub_14017e0e0 is ExtraDataList::Add.
void ExtraDataList::AddLargeRefOwnerCell(TESObjectCELL* cell /* src: GUESS (high) */, int value /* src: GUESS (high) */) {
    SKD_FN(1401631a0);
    AutoMemContext tag(MC_GAME_EXTRADATA);  // src: GUESS (medium) (profiling tag 0x61)
    WriteGuard guard((char*)&this->_lock);  // src: GUESS (medium) (write lock on BSReadWriteLock at +0x18)
    if (!cell) return;
    ExtraLargeRefOwnerCellsT* x = (ExtraLargeRefOwnerCellsT*)BaseExtraList_GetExtraByType(this, 0xa5);  // src: GUESS (low)
    if (!x) {
        x = new ExtraLargeRefOwnerCellsT();
        this->Add(x);
    }
    BSTArray_AddUniqueLocked_7e150(x, cell);
    SpinLock();
    x->value = value;
    SpinUnlock();
}

// sub_1401634a0  name: ExtraDataList::SetTerminalState  // src: GUESS (confidence: high) (kTerminalState 0x4f, creates/adds entry on set, clears and removes when lockLevel default)
// sub_1401634a0 -- ExtraDataList::SetTerminalState(char): kTerminalState (0x4f).
// Set: create the entry if missing, then store the state byte. Clear: zero the state
// and drop the entry once its second byte is also at its default (-1).
void ExtraDataList::SetTerminalState(char state) {
    SKD_FN(1401634a0);
    AutoMemContext tag(MC_GAME_EXTRADATA);
    WriteGuard guard((char*)&this->_lock);  // 0x18 = ExtraDataList::_lock
    ExtraTerminalStateT* entry = (ExtraTerminalStateT*)BaseExtraList_GetExtraByType(this, 0x4f);  // src: GUESS (medium)
    if (state) {
        if (!entry) {
            entry = new ExtraTerminalStateT();
            this->Add(entry);
        }
        entry->state = state;
    } else if (entry) {
        entry->state = 0;
        if (entry->lockLevel == -1) ExtraDataList_RemoveExtra(this, entry, true);
    }
}
