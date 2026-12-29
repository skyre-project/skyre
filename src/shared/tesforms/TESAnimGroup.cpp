// TESAnimGroup: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESAnimGroup.h
#include "types/MemoryManager.h"
#include "types/TESAnimGroup.h"
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names

// Opaque_1403b0860_heapPtr20: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403b0860_heapPtr20;

// Opaque_1403b0860_heapPtr50: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403b0860_heapPtr50;
extern "C" char DAT_14185b1d0[];
extern "C" char DAT_1417fffb8[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" volatile long DAT_14331c620;
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" void* sub_1403b1da0(void* self, unsigned short key);

// sub_1403b0860  name: TESAnimGroup::~TESAnimGroup  // src: GUESS (confidence: medium) (resets derived vptr, frees two owned heap fields via MemoryManager, restores NiRefObject vptr, decre)
// TESAnimGroup dtor body (sub_1403b0860): vptr, two guarded MM frees, NiRefObject vptr, refcount dec.
void** TESAnimGroup::Destruct() {
    SKD_FN(1403b0860);
    *(void**)this = TESAnimGroup_vftable;
    Opaque_1403b0860_heapPtr20* heapPtr20 = (Opaque_1403b0860_heapPtr20*)this->times;  // src: GUESS (medium) field freed below
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(heapPtr20, 0);
    this->times = 0;
    Opaque_1403b0860_heapPtr50* heapPtr50 = (Opaque_1403b0860_heapPtr50*)this->sounds;  // src: GUESS (medium) field freed below
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(heapPtr50, 0);
    this->sounds = 0;
    this->soundCount = 0;
    *(void**)this = NiRefObject_vftable;
    _InterlockedDecrement(&NiRefObject_ms_uiObjects);
    return (void**)NiRefObject_vftable;
}

// sub_1403b2430  name: TESAnimGroup::~TESAnimGroup  // src: FNV_XBOX_PDB (vtable slot 0x0 of TESAnimGroup, by order between named slots)
TESAnimGroup* TESAnimGroup::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1403b2430);
    (*(void**)(this)) = TESAnimGroup_vftable;
    Opaque_1403b0860_heapPtr20* handleA = (Opaque_1403b0860_heapPtr20*)this->times;  // src: GUESS (medium) (field at +0x20 released first)
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    MemoryManager_Instance_cbuffer.Deallocate(handleA, false);
    this->times = 0;
    Opaque_1403b0860_heapPtr50* handleB = (Opaque_1403b0860_heapPtr50*)this->sounds;  // src: GUESS (medium) (field at +0x50 released second)
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    MemoryManager_Instance_cbuffer.Deallocate(handleB, false);
    this->sounds = 0;
    this->soundCount = 0;
    (*(void**)(this)) = NiRefObject_vftable;
    _InterlockedDecrement(&NiRefObject_ms_uiObjects);
    if (deleteFlags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_1403b07c0  name: TESAnimGroup::TESAnimGroup  // src: GUESS (confidence: medium) (sets vtables and zeroes fields, forwards the id to sub_1403b1da0, returns this; called from TESAnimG)
// sub_1403b07c0: ctor for NiRefObject-derived TESAnimGroup-like object; sets vtables, zero/default fields, calls sub_1403b1da0, returns this.
TESAnimGroup* TESAnimGroup::Construct_1403b07c0(unsigned int animGroupId /* src: GUESS (medium) */) {
    SKD_FN(1403b07c0);
    try {
        (*(void**)this) = NiRefObject_vftable;
        this->_refCount = 0;
        _InterlockedIncrement(&(*(long*)&NiRefObject_ms_uiObjects));
        (*(void**)this) = TESAnimGroup_vftable;
        *(void**)&this->speed.x = 0;
        *(void**)&this->speed.z = 0;
        this->times = 0;
        this->decal = 0;
        this->speed.x = NiPoint3_ZERO;
        this->speed.y = g_HighProcessData_ctor_float;
        this->speed.z = g_HighProcessData_ctor_float_2;
        this->parentName = 0;
        sub_1403b1da0(this, animGroupId);
        this->sounds = 0;
        this->soundCount = 0;
        return this;
    } catch (...) {
        throw;
    }
}
