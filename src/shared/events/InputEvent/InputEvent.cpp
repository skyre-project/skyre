// InputEvent: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/InputEvent.h
#include "types/IDEvent.h"
#include "types/InputEvent.h"
#include <windows.h>
#include <stdint.h>
#include "types/ButtonEvent.h"
#include "global_names.h"  // global names

namespace {
// Struct_1407b1690_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407b1690_this {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1407b1690_this) == 0x20, "Struct_1407b1690_this layout");
}

namespace {
// Struct_140cfa3b0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cfa3b0_this {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x10];          // 18  src: SHAPE (embedded object: address only)
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140cfa3b0_this) == 0x30, "Struct_140cfa3b0_this layout");
}
struct BSStringPool__Entry;
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" char DAT_1419350d0[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
// sub_14017eed0 -- function-local-static getter: lazily constructs the global object at
// DAT_14219e540 (sub_140eb0f90(obj, str)) under the MSVC thread-safe-static guard (DAT_14219e548),
// registers its atexit destructor, and returns the object.
// Opaque_14017eed0_singleton: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14017eed0_singleton;
extern "C" extern __declspec(thread) int _Init_thread_epoch;
extern "C" void __cdecl _Init_thread_header(int* guard);
extern "C" void __cdecl _Init_thread_footer(int* guard);
extern "C" void __cdecl _Init_thread_abort(int* guard);
extern "C" int atexit(void(__cdecl*)(void));
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* str);
extern "C" void dtor_14173dc40(void);
extern "C" extern char DAT_14219e540[];  // the singleton
extern "C" extern int DAT_14219e548;  // thread-safe static guard
extern "C" extern char DAT_141b58020[];
struct ButtonEvent;
namespace {
// Struct_1407b1690_this_1407b1690: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407b1690_this_1407b1690 {
    unsigned char _pad_0[0x18];
    unsigned char eventName[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
}

// sub_1407b16d0  name: InputEvent::~InputEvent  // src: GUESS (confidence: medium) (writes the vtable of this class and doesn't return this, so a destructor)
// sub_1407b16d0: InputEvent ctor - init embedded sub-object at +0x18, set vptr, return vtable.
void* InputEvent::Construct_1407b16d0() {
    SKD_FN(1407b16d0);
    // Construct the embedded sub-object at +0x18 first.
    BSFixedString_Release(((Struct_1407b1690_this*)this)->unk18);
    void* vtable = InputEvent_vftable;  // src: GUESS (high) (value stored into the object's first slot)
    *(void**)this = vtable;
    return vtable;  // src: GUESS (low)
}

// sub_1407b1710  name: InputEvent::~InputEvent  // src: GUESS (confidence: medium) (writes the vtable of this class and doesn't return this, so a destructor)
// sub_1407b1710: InputEvent-style ctor; constructs member at +0x18, sets vptr at +0, returns vptr.
void* InputEvent::Construct_1407b1710() {
    SKD_FN(1407b1710);
    // construct the embedded member at +0x18 before setting the vptr
    BSFixedString_Release(((Struct_1407b1690_this*)this)->unk18);
    void* vtable = InputEvent_vftable;  // src: GUESS (medium) (vptr global, returned as-is)
    *(void**)this = vtable;
    return vtable;  // src: GUESS (low)
}

// sub_1407b1740  name: InputEvent::~InputEvent  // src: GUESS (confidence: medium) (writes the vtable of this class and doesn't return this, so a destructor)
// sub_1407b1740: InputEvent-style ctor; base-init sub-object at +0x18, set vftable at +0, return vftable.
void** InputEvent::Construct_1407b1740() {
    SKD_FN(1407b1740);
    BSFixedString_Release(((Struct_1407b1690_this*)this)->unk18);
    void** vtbl = (void**)InputEvent_vftable;  // src: GUESS (medium) vftable address stored at offset 0
    *(void***)this = vtbl;
    return vtbl;  // src: GUESS (low)
}

// sub_1407b1b60  name: InputEvent::~InputEvent  // src: COMMONLIB (vtable slot 0x0: virtual ~InputEvent())
// InputEvent scalar deleting destructor: set vtable, optionally free (size 0x18), return this.
InputEvent* InputEvent::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407b1b60);
    // Install the InputEvent vtable before anything else runs.
    *(void**)this = InputEvent_vftable;
    // Bit 0 of flags requests freeing the 0x18-byte object.
    if (flags & 1)
        operator_delete_sized(this, 0x18);
    return this;  // src: GUESS (low)
}

// sub_140972970  name: InputEvent::~InputEvent  // src: GUESS (confidence: medium) (writes the vtable of this class and doesn't return this, so a destructor)
// InputEvent-style ctor: constructs member at +0x18, sets vftable at [this], returns vftable.
void** InputEvent::Construct_140972970() {
    SKD_FN(140972970);
    // Callee is BSFixedString::Release (known name), applied to the member at +0x18.
    BSFixedString_Release(&((IDEvent*)this)->userEvent);
    *((void**)this) = InputEvent_vftable;
    return (void**)InputEvent_vftable;
}

// sub_140cfa350  name: InputEvent::~InputEvent  // src: GUESS (confidence: medium) (writes the vtable of this class and doesn't return this, so a destructor)
// sub_140cfa350: InputEvent ctor stub; runs member init on this+0x18, sets vftable, returns it.
void** InputEvent::Construct_140cfa350() {
    SKD_FN(140cfa350);
    BSFixedString_Release(&((IDEvent*)this)->userEvent);
    *((void**)this) = InputEvent_vftable;
    return (void**)InputEvent_vftable;
}

// sub_140cfa3b0  name: InputEvent::~InputEvent  // src: GUESS (confidence: medium) (tears down members at +0x28 and +0x18, resets vptr to class vtable, returns it)
// sub_140cfa3b0: InputEvent-style dtor thunk; member dtors at +0x28/+0x18, sets vptr, returns vptr.
void** InputEvent::Destruct_140cfa3b0() {
    SKD_FN(140cfa3b0);
    // release the two BSFixedString members before the vptr is reset
    BSFixedString_Release(((Struct_140cfa3b0_this*)this)->unk28);
    BSFixedString_Release(((Struct_140cfa3b0_this*)this)->unk18);
    void** vt = (void**)InputEvent_vftable;  // src: GUESS (medium) vtable address for this class
    *(void***)this = vt;
    return vt;
}

// sub_140cfa3e0  name: InputEvent::~InputEvent  // src: GUESS (confidence: medium) (writes the vtable of this class and doesn't return this, so a destructor)
// Base ctor: constructs member at +0x18 via sub_140eb1100, then sets vftable at +0; returns vftable.
void** InputEvent::Construct_140cfa3e0() {
    SKD_FN(140cfa3e0);
    BSFixedString_Release(&((IDEvent*)this)->userEvent);
    *((void**)this) = InputEvent_vftable;
    return (void**)InputEvent_vftable;
}

// sub_14017eed0  name: InputEvent::QUserEvent  // src: LE_MAP (?QUserEvent@InputEvent@@UBEABVBSFixedString@@XZ, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
// sub_14017eed0 -- function-local-static getter: lazily constructs the global object at
// DAT_14219e540 (sub_140eb0f90(obj, str)) under the MSVC thread-safe-static guard (DAT_14219e548),
// registers its atexit destructor, and returns the object.
void* InputEvent::QUserEvent_14017eed0() {
    SKD_FN(14017eed0);
    Opaque_14017eed0_singleton* singleton = (Opaque_14017eed0_singleton*)PathFollowerStatePlayIdle_LoadGame_static_BSFixedString;  // src: GUESS (medium) (global object returned by the getter)
    if (PathFollowerStatePlayIdle_LoadGame_guard > _Init_thread_epoch) {
        _Init_thread_header(&PathFollowerStatePlayIdle_LoadGame_guard);
        if (PathFollowerStatePlayIdle_LoadGame_guard == -1) {
            try {
                BSFixedString_ctor_b0f90(singleton, str_Empty_19);  // src: GUESS (low)
            } catch (...) {
                _Init_thread_abort(&PathFollowerStatePlayIdle_LoadGame_guard);
                throw;
            }
            atexit(dtor_14173dc40);
            _Init_thread_footer(&PathFollowerStatePlayIdle_LoadGame_guard);
        }
    }
    return singleton;  // src: GUESS (low)
}

// sub_1407b1690  name: InputEvent::~InputEvent  // src: GUESS (confidence: medium) (writes the vtable of this class and doesn't return this, so a destructor)
void* InputEvent::Destruct_1407b1690() {
    SKD_FN(1407b1690);
    ButtonEvent* self_1407b1690 = (ButtonEvent*)this;
    InputEvent* self = (InputEvent*)self_1407b1690;
    BSFixedString_Release(((Struct_1407b1690_this_1407b1690*)self)->eventName);
    *(void**)self = InputEvent_vftable;
    return InputEvent_vftable;
}
