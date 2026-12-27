// BSDistantObjectLargeRefExtraData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSDistantObjectLargeRefExtraData.h
#include "types/BSDistantObjectLargeRefExtraData.h"
#include "types/NiExtraData.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct NiExtraData;
extern "C" NiExtraData* NiExtraData_ctor_f9a70(NiExtraData* self);  // 140ef9a70
extern "C" void* NiExtraData_SetName(NiExtraData* a, void*);  // 140ef9b50
extern "C" char DAT_141a711f8[];
extern "C" char DAT_14332e468[];
extern "C" char DAT_141a4ce38[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" char DAT_14331d820[];
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
// 140ef9b50
typedef void (*Fn2)(void*, const void*);

// sub_140ff6cd0  name: BSDistantObjectLargeRefExtraData::BSDistantObjectLargeRefExtraData  // src: GUESS (confidence: high) (Writes the vtable pointer, sets the flag byte, runs base init, returns this; matches the folder clas)
// sub_140ff6cd0: BSDistantObjectLargeRefExtraData ctor (base init, flag byte, vtable, member init); returns this
BSDistantObjectLargeRefExtraData* BSDistantObjectLargeRefExtraData::Construct_140ff6cd0() {
    SKD_FN(140ff6cd0);
    void** vftable = (void**)this;  // src: GUESS (medium) - same address, viewed as the vtable slot at offset 0
    try {
        NiExtraData_ctor_f9a70((NiExtraData*)vftable);
        this->data = true;  // flag byte at 0x18 set to 1
        *vftable = BSDistantObjectLargeRefExtraData_vftable;
        NiExtraData_SetName(this, g_strDOLRED);
    } catch (...) {
        throw;
    }
    return this;
}

// sub_140ff6d20  name: BSDistantObjectLargeRefExtraData::BSDistantObjectLargeRefExtraData  // src: GUESS (confidence: high) (constructor calling base ctor, storing bool at +0x18, setting vtable, returns this)
// sub_140ff6d20: BSDistantObjectLargeRefExtraData ctor(this, bool flag); returns this.
BSDistantObjectLargeRefExtraData* BSDistantObjectLargeRefExtraData::Construct_140ff6d20(char flag /* src: GUESS (medium) */) {
    SKD_FN(140ff6d20);
    try {
        this->Construct_140ef9a70();
        // flag is stored raw as a char (not normalised to bool), so the byte is copied unchanged
        *((char*)&this->data) = flag;
        (*(void**)this) = BSDistantObjectLargeRefExtraData_vftable;
        ((void (*)(char*, void*))&NiExtraData_SetName)((char*)this, g_strDOLRED);
    } catch (...) {
        throw;
    }
    return this;
}

// sub_140ff6ec0  name: BSDistantObjectLargeRefExtraData::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of NiRefObject; 480 of 480 other sourced functions in this slot have the name)
// NiBooleanExtraData scalar deleting dtor (sets vtable, base dtor, conditional free 0x20 bytes)
BSDistantObjectLargeRefExtraData* BSDistantObjectLargeRefExtraData::DeletingDtor(unsigned int freeFlag /* src: GUESS (medium) */) {
    SKD_FN(140ff6ec0);
    // Install the NiBooleanExtraData vtable before running the base destructor.
    *((void**)this) = NiBooleanExtraData_vftable;
    this->Destruct_140ef9b00();
    // Bit 0 of the flags selects whether this object's 0x20-byte storage is freed.
    if ((freeFlag & 1) != 0)
        operator_delete_sized(this, 0x20);
    return this;
}

// sub_140ff6c30  name: BSDistantObjectLargeRefExtraData::Create  // src: GUESS (confidence: medium) (allocates 0x20 bytes via MM, sets vtable and +0x18 flag, runs finisher)
// sub_140ff6c30: guarded MM alloc of 0x20 bytes; on success init BSDistantObjectLargeRefExtraData, always call sub_140ef9b50 finisher.
// static
BSDistantObjectLargeRefExtraData* BSDistantObjectLargeRefExtraData::Create() {
    SKD_FN(140ff6c30);
    BSDistantObjectLargeRefExtraData* obj;  // src: GUESS (medium) allocated 0x20-byte object, null on failure
    try {
        // one-time init guard for the MM singleton
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        obj = (BSDistantObjectLargeRefExtraData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (low)
        if (obj) {
            // base NiExtraData constructor (sub_140ef9a70)
            obj->Construct_140ef9a70();  // src: GUESS (low)
            obj->data = 1;
            *(void**)obj = BSDistantObjectLargeRefExtraData_vftable;
            NiExtraData_SetName(obj, g_strDOLRED);
        } else {
            obj = 0;
        }
        // finisher runs whether or not the allocation succeeded
        NiExtraData_SetName(obj, g_EmptyFS);
        return obj;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140ff6e20  name: BSDistantObjectLargeRefExtraData::Create  // src: GUESS (confidence: medium) (allocates 0x20 bytes via MemoryManager, sets vtable and flag at +0x18, returns object or null)
// sub_140ff6e20: lazy-init MM singleton, alloc 0x20 bytes, construct BSDistantObjectLargeRefExtraData (or null), run tail init.
// static
BSDistantObjectLargeRefExtraData* BSDistantObjectLargeRefExtraData::Create_140ff6e20() {
    SKD_FN(140ff6e20);
    BSDistantObjectLargeRefExtraData* object = 0;  // src: GUESS (medium)
    try {
        // Run MM one-time init unless the singleton is already ready (state 2).
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        BSDistantObjectLargeRefExtraData* mem = (BSDistantObjectLargeRefExtraData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (medium)
        object = mem;
        if (mem) {
            mem->Construct_140ef9a70();
            object->data = 1;
            *(void**)object = BSDistantObjectLargeRefExtraData_vftable;
            NiExtraData_SetName(object, g_strDOLRED);  // retail 0x140ff6e84: rdx = 0x14332e468 (src: GUESS (low))
        } else {
            object = 0;
        }
        NiExtraData_SetName(object, g_EmptyFS);  // retail 0x140ff6e98: rdx = 0x14331d820 (src: GUESS (low))
    } catch (...) {
        throw;
    }
    return object;  // src: GUESS (low)
}
