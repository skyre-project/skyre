// BSResource__Location: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSResource__Location.h
#include "types/BSResource__Location.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417ff5b8[];
extern "C" void* DAT_1417ff5c8;
extern "C" char vtbl_1417ff5b8[];
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" __declspec(dllimport) void sub_14020bd10();

// sub_14020b1b0  name: BSResource::Location::Location  // src: GUESS (confidence: low) (sets vftable on self, flag at +8 conditionally calls hook global; sole caller is CacheDrive ctor, so)
// sub_14020b1b0: BSResource::Location-style ctor shim: set vftable, conditionally call through fn-ptr global
void** BSResource__Location::Location() {
    SKD_FN(14020b1b0);
    try {
        void** vtbl = (void**)BSResource_Location_vftable;  // src: GUESS (medium) (vftable global loaded once)
        *(void***)this = (void**)BSResource_Location_vftable;
        // flag byte at +8 selects a secondary hook call on this
        if (*(unsigned char*)&this->mounted)
            return (void**)((void* (*)(void*))BSResource_Location_vftable_slot2)(this);
        return vtbl;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_14020b300  name: BSResource::Location::`scalar deleting destructor'  // src: LE_MAP (??_GLocation@BSResource@@UAEPAXI@Z, matched by vtable slot 0x0 of BSResource::Location)
// sub_14020b300 -- BSResource::Location scalar deleting destructor: reset vtable, run the close hook (vtable
// slot 2) if the open flag at +8 is set, and free the 0x10-byte object when flags bit0 is set.
BSResource__Location* BSResource__Location::Destruct_14020b300(unsigned flags /* src: GUESS (high) */) {
    SKD_FN(14020b300);
    *((void**)this) = vtbl_1417ff5b8;
    if (*(char*)((void**)this + 1) != 0) {
        // slot 2 of the vtable (+0x10) is the close hook
        try {
            (*(void (**)(void*))(vtbl_1417ff5b8 + 0x10))(this);
        } catch (...) { throw; }
    }
    if ((flags & 1) != 0) {
        // bit0 set: free the 0x10-byte object
        try {
            operator_delete_sized(this /* src: GUESS (low) */, 0x10);
        } catch (...) { throw; }
    }
    return this;  // src: GUESS (low)
}

// sub_140ed07b0  name: BSResource::Location::~Location  // src: GUESS (confidence: medium) (writes vtable at offset 0, then conditionally calls a cleanup routine gated by a flag byte at offset)
// sub_140ed07b0: BSResource::Location dtor-like body: set vftable, conditionally call nullsub_41.
void BSResource__Location::Destruct_140ed07b0() {
    SKD_FN(140ed07b0);
    try {
        // vtable pointer is written at offset 0 before the optional call
        *(void**)this = BSResource_Location_vftable;
        if (*((char*)&this->mounted))
            sub_14020bd10();
    } catch (...) {
        throw;
    }
}
