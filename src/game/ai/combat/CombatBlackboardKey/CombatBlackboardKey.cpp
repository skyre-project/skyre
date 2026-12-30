// CombatBlackboardKey: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBlackboardKey.h
#include "types/CombatBlackboardKey.h"
#include <intrin.h>
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/TESForm.h"
#include "global_names.h"  // global names
#include "types/CombatBlackboardKeyBase.h"

namespace {
// Struct_14089ece0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14089ece0_this {
    unsigned char _pad_0[0x8];
    unsigned char name[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14089ece0_this) == 0x10, "Struct_14089ece0_this layout");
}

// Opaque_14084c6c0_name: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14084c6c0_name;

// Opaque_140857c60_name: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140857c60_name;

// Opaque_1408a6360_name_src: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408a6360_name_src;

// Opaque_1408f3270_name: an object the code only passes on; src: SHAPE (class not known)
struct BSStringPool__Entry;
struct Opaque_1408f3270_name;
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void CombatBlackboardKeyBase_dtor(void** a);  // 140810230
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_141949a60[];
extern "C" char DAT_1420b96e8[];
extern "C" char DAT_1420b96e4[];
extern "C" char DAT_143254340[];
extern "C" volatile int DAT_1432543a0;
extern "C" long long DAT_14325434c;
extern "C" int DAT_143254354;
extern "C" void* DAT_143254358;
extern "C" long long DAT_143254368;
extern "C" long long DAT_14325437c;
extern "C" int DAT_143254384;
extern "C" void* DAT_143254388;
extern "C" long long DAT_143254398;
extern "C" __declspec(thread) unsigned tls_memContext;
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void dtor_1417a12e0(void);
extern "C" long long CombatBlackboardKey_ctor_108f0(char* self, CombatBlackboardKey* source);  // 1408108f0
namespace {
struct TagScope {
    unsigned old;
    TagScope(unsigned v) : old(tls_memContext) { tls_memContext = v; }
    ~TagScope() { tls_memContext = old; }
};
}
extern "C" char DAT_141954090[];
extern "C" void AITimeStamp_SaveGame(float* p, BGSSaveGameBuffer* s);  // 140736f90
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" void* AITimeStamp_LoadGame(void*, BGSLoadGameBuffer*);  // 140736ff0
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420de278[];
extern "C" char DAT_14195ddf0[];
namespace {
struct TagScope_1408a6360 {
    unsigned old;
    TagScope_1408a6360(unsigned v /* src: GUESS (low) */) : old(tls_memContext) { tls_memContext = v; }
    ~TagScope_1408a6360() { tls_memContext = old; }
};
}
extern "C" void BGSSaveGameBuffer_SaveDataEndian(char* buf, const void* src, unsigned n, unsigned elementSize, unsigned flags);  // 140639f00
extern "C" char DAT_14196b6c8[];
namespace {
// Struct_1408108f0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408108f0_self {
    unsigned char _pad_0[0x8];
    unsigned char keyMap[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1408108f0_self) == 0x10, "Struct_1408108f0_self layout");
}
// Opaque_1408108f0_fetchedValue: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408108f0_fetchedValue;
extern "C" long long BSScatterTable_Insert_10b80(void* a1, void* a2, void* a3, void* a4);

// sub_14083ba30  name: CombatBlackboardKey<AITimer>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of CombatBlackboardKeyBase; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_14083ba30: calls sub_140eb1100(self+8), sub_140810230(self), optionally sub_1415a743c(self, 0x10) on flags&1; returns self. (src: GUESS (low))
CombatBlackboardKey* CombatBlackboardKey::DeletingDtor_AITimer(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14083ba30);
    BSFixedString_Release((clib::BSFixedString*)((char*)this + 8));
    CombatBlackboardKeyBase_dtor((void**)this);  // src: GUESS (low)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}

// sub_14084c6c0  name: CombatBlackboardKey::CombatBlackboardKey  // src: GUESS (confidence: medium) (stores vtable at self, inits name string at +8, registers key in shared table; called from the AITim)
// sub_14084c6c0: ctor for CombatBlackboardKey<AITimer>: store vtable, init the name string at +8, then (under
// alloc tag 0x74) run the thread-safe static init of the shared registry table and register this key in it.
CombatBlackboardKey* CombatBlackboardKey::Construct_14084c6c0(Opaque_14084c6c0_name* name /* src: GUESS (medium) */) {
    SKD_FN(14084c6c0);
    (*(void**)this) = CombatBlackboardKey_AITimer_vftable;
    BSFixedString_ctor_b0f90((char**)(this + 1), (const char*)name);  // src: GUESS (low)
    TagScope tag(0x74);
    if (CombatBlackboardKey_ctor_f3270_guard > _Init_thread_epoch) {
        crt_Init_thread_header((int*)&CombatBlackboardKey_ctor_f3270_guard);
        if (CombatBlackboardKey_ctor_f3270_guard == -1) {
            CombatBlackboardKey_ctor_f3270_static_qword = 0;
            CombatBlackboardKey_ctor_f3270_static_int = 0;
            CombatBlackboardKey_ctor_f3270_static_ptr = CombatBlackboardKey_ctor_f3270_static_data_2;
            CombatBlackboardKey_ctor_f3270_static_ptr_2 = 0;
            CombatBlackboardKey_ctor_f3270_static_qword_2 = 0;
            CombatBlackboardKey_ctor_f3270_static_int_2 = 0;
            CombatBlackboardKey_ctor_f3270_static_ptr_3 = CombatBlackboardKey_ctor_f3270_static_data;
            CombatBlackboardKey_ctor_f3270_static_ptr_4 = 0;
            crt_atexit(dtor_1417a12e0);
            crt_Init_thread_footer((int*)&CombatBlackboardKey_ctor_f3270_guard);
        }
    }
    CombatBlackboardKey_ctor_108f0(g_CombatBlackboardKey, this);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_140855860  name: CombatBlackboardKey<AITimeStamp>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of CombatBlackboardKeyBase; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_140855860: call sub_140eb1100(this+8), sub_140810230(this), optionally sub_1415a743c(this,0x10); return this.
CombatBlackboardKey* CombatBlackboardKey::DeletingDtor_AITimeStamp(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140855860);
    BSFixedString_Release((clib::BSFixedString*)((char*)this + 8));  // src: GUESS (low)
    CombatBlackboardKeyBase_dtor((void**)this);  // src: GUESS (low)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_140857c60  name: CombatBlackboardKey::CombatBlackboardKey  // src: GUESS (confidence: high) (stores vtable at self, inits name at +8, registers key in static table; folder is the class)
// sub_140857c60: cloned from sub_14084c6c0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140857c60: ctor for CombatBlackboardKey<AITimer>: store vtable, init the name string at +8, then (under
// alloc tag 0x74) run the thread-safe static init of the shared registry table and register this key in it.
CombatBlackboardKey* CombatBlackboardKey::Construct_140857c60(Opaque_140857c60_name* name /* src: GUESS (medium) */) {
    SKD_FN(140857c60);
    *((void**)this) = CombatBlackboardKey_AITimeStamp_vftable;
    BSFixedString_ctor_b0f90((char**)(this + 1), (const char*)name);  // src: GUESS (low)
    TagScope tag(0x74);
    // one-time init of the shared registry table, guarded by DAT_1432543a0
    if (CombatBlackboardKey_ctor_f3270_guard > _Init_thread_epoch) {
        crt_Init_thread_header((int*)&CombatBlackboardKey_ctor_f3270_guard);
        if (CombatBlackboardKey_ctor_f3270_guard == -1) {
            CombatBlackboardKey_ctor_f3270_static_qword = 0;
            CombatBlackboardKey_ctor_f3270_static_int = 0;
            CombatBlackboardKey_ctor_f3270_static_ptr = CombatBlackboardKey_ctor_f3270_static_data_2;
            CombatBlackboardKey_ctor_f3270_static_ptr_2 = 0;
            CombatBlackboardKey_ctor_f3270_static_qword_2 = 0;
            CombatBlackboardKey_ctor_f3270_static_int_2 = 0;
            CombatBlackboardKey_ctor_f3270_static_ptr_3 = CombatBlackboardKey_ctor_f3270_static_data;
            CombatBlackboardKey_ctor_f3270_static_ptr_4 = 0;
            crt_atexit(dtor_1417a12e0);
            crt_Init_thread_footer((int*)&CombatBlackboardKey_ctor_f3270_guard);
        }
    }
    CombatBlackboardKey_ctor_108f0(g_CombatBlackboardKey, this);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_14089ec30  name: CombatBlackboardKey<BSTTuple<TESObjectREFR *,AITimeStamp> >::SaveObject  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x5 of CombatBlackboardKeyBase; 1 of 1 other sourced functions in this slot have the name)
// Writes the first qword of src as a tag, then serializes the float block at src+8 into the same buffer.
void CombatBlackboardKey::SaveObject(BGSSaveGameBuffer* obj /* src: GUESS (low) */, char* src /* src: GUESS (low) */) {
    SKD_FN(14089ec30);
    obj->WriteTag3(*(unsigned long long*)src);
    AITimeStamp_SaveGame((float*)(src + 8), obj);
}

// sub_14089ec70  name: CombatBlackboardKey<BSTTuple<TESObjectREFR *,AITimeStamp> >::LoadObject  // src: LE_MAP (by vtable slot, confidence: high: slot 0x6 of CombatBlackboardKeyBase; the LE vtables of the classes with this slot have it there)
// Resolves a form key, RTTI-casts it to TESObjectREFR, stores it at holder, and tail-calls sub_140736ff0(holder+8, keyStr).
void* CombatBlackboardKey::LoadObject(BGSLoadGameBuffer* keyStr /* src: GUESS (medium) */, char* holder /* src: GUESS (medium) */) {
    SKD_FN(14089ec70);
    int formKey = 0;  // src: GUESS (medium)
    keyStr->ReadTag3(&formKey);
    TESForm* form = TESForm_GetFormByNumericID(formKey);  // src: GUESS (medium)
    // RTTI cast of the looked-up form (TESObjectREFR type descriptors); result kept in holder
    *(void**)holder = RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, TESObjectREFR_TypeDescriptor, 0);
    return AITimeStamp_LoadGame(holder + 8, keyStr);
}

// sub_14089ece0  name: CombatBlackboardKey<BSTTuple<TESObjectREFR *,AITimeStamp> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x0 of CombatBlackboardKeyBase; 1 of 1 other sourced functions in this slot have the name)
// sub_14089ece0: calls sub_140eb1100(a1+8), sub_140810230(a1); if (a2&1) sub_1415a743c(a1,0x10); returns a1
CombatBlackboardKey* CombatBlackboardKey::DeletingDtor_BSTTuple(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14089ece0);
    // first call works on the embedded subobject at offset 8
    BSFixedString_Release((clib::BSFixedString*)((Struct_14089ece0_this*)this)->name);
    CombatBlackboardKeyBase_dtor((void**)this);  // src: GUESS (low)
    if (flags & 1)
        operator_delete_sized(this, 0x10u);
    return this;  // src: GUESS (low)
}

// sub_1408a6360  name: CombatBlackboardKey<AITimer>::CombatBlackboardKey  // src: GUESS (confidence: medium) (vtable store, name init, registry insert)
// sub_1408a6360: cloned from sub_14084c6c0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1408a6360: ctor for CombatBlackboardKey<AITimer>: store vtable, init the name string at +8, then (under
// alloc tag 0x74) run the thread-safe static init of the shared registry table and register this key in it.
CombatBlackboardKey* CombatBlackboardKey::Construct_AITimer(Opaque_1408a6360_name_src* name_src /* src: GUESS (low) */) {
    SKD_FN(1408a6360);
    *((void**)this) = CombatBlackboardKey_BSTTuple_TESObjectREFR_Ptr_AITimeStamp_vftable;
    BSFixedString_ctor_b0f90((char**)(this + 1), (const char*)name_src);  // src: GUESS (low)
    TagScope_1408a6360 tag(0x74);  // src: GUESS (low)
    if (CombatBlackboardKey_ctor_f3270_guard > _Init_thread_epoch) {
        crt_Init_thread_header((int*)&CombatBlackboardKey_ctor_f3270_guard);
        if (CombatBlackboardKey_ctor_f3270_guard == -1) {
            CombatBlackboardKey_ctor_f3270_static_qword = 0;
            CombatBlackboardKey_ctor_f3270_static_int = 0;
            CombatBlackboardKey_ctor_f3270_static_ptr = CombatBlackboardKey_ctor_f3270_static_data_2;
            CombatBlackboardKey_ctor_f3270_static_ptr_2 = 0;
            CombatBlackboardKey_ctor_f3270_static_qword_2 = 0;
            CombatBlackboardKey_ctor_f3270_static_int_2 = 0;
            CombatBlackboardKey_ctor_f3270_static_ptr_3 = CombatBlackboardKey_ctor_f3270_static_data;
            CombatBlackboardKey_ctor_f3270_static_ptr_4 = 0;
            crt_atexit(dtor_1417a12e0);
            crt_Init_thread_footer((int*)&CombatBlackboardKey_ctor_f3270_guard);
        }
    }
    CombatBlackboardKey_ctor_108f0(g_CombatBlackboardKey, this);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_1408f2cf0  name: CombatBlackboardKey<float>::SaveObject  // src: LE_MAP (?SaveObject@?$CombatBlackboardKey@M@@UBEXPAVBGSSaveGameBuffer@@PAX@Z, matched by vtable slot 0x5 of ?$CombatBlackboardKey@M)
// sub_1408f2cf0: forwards (a2, a3, 4) to sub_140639f00 and returns its result
void* CombatBlackboardKey::SaveObject(void* dst /* src: GUESS (medium) */, const void* srcData /* src: GUESS (medium) */) {
    SKD_FN(1408f2cf0);
    // Cast to the 5-argument form SaveDataEndian actually takes; the extra args are passed as-is.
    typedef void* (*Fn5)(void*, const void*, unsigned, unsigned, int);
    return ((Fn5)BGSSaveGameBuffer_SaveDataEndian)(dst, srcData, 4u, 4u, 0);
}

// sub_1408f2d40  name: CombatBlackboardKey<float>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of CombatBlackboardKeyBase; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_1408f2d40: init a1 sub-object at +8, base init, optional release when (a2&1); returns a1
CombatBlackboardKey* CombatBlackboardKey::DeletingDtor_float(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408f2d40);
    // sub-object at +8 is initialised first
    BSFixedString_Release((clib::BSFixedString*)((char*)this + 8));
    CombatBlackboardKeyBase_dtor((void**)this);  // src: GUESS (low)
    // bit 0 of flags requests release (argument 0x10)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}

// sub_1408f3270  name: CombatBlackboardKey::CombatBlackboardKey  // src: GUESS (confidence: high) (stores vtable at self, builds BSFixedString at +8, then registers key in a static table)
// sub_1408f3270: cloned from sub_14084c6c0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1408f3270: ctor for CombatBlackboardKey<AITimer>: store vtable, init the name string at +8, then (under
// alloc tag 0x74) run the thread-safe static init of the shared registry table and register this key in it.
CombatBlackboardKey* CombatBlackboardKey::Construct_1408f3270(Opaque_1408f3270_name* name /* src: GUESS (medium) */) {
    SKD_FN(1408f3270);
    (*(void**)this) = CombatBlackboardKey_float_vftable;
    BSFixedString_ctor_b0f90((char**)(this + 1), (const char*)name);  // src: GUESS (low)
    TagScope tag(0x74);  // src: GUESS (low)
    if (CombatBlackboardKey_ctor_f3270_guard > _Init_thread_epoch) {
        crt_Init_thread_header((int*)&CombatBlackboardKey_ctor_f3270_guard);
        if (CombatBlackboardKey_ctor_f3270_guard == -1) {
            CombatBlackboardKey_ctor_f3270_static_qword = 0;
            CombatBlackboardKey_ctor_f3270_static_int = 0;
            CombatBlackboardKey_ctor_f3270_static_ptr = CombatBlackboardKey_ctor_f3270_static_data_2;
            CombatBlackboardKey_ctor_f3270_static_ptr_2 = 0;
            CombatBlackboardKey_ctor_f3270_static_qword_2 = 0;
            CombatBlackboardKey_ctor_f3270_static_int_2 = 0;
            CombatBlackboardKey_ctor_f3270_static_ptr_3 = CombatBlackboardKey_ctor_f3270_static_data;
            CombatBlackboardKey_ctor_f3270_static_ptr_4 = 0;
            crt_atexit(dtor_1417a12e0);
            crt_Init_thread_footer((int*)&CombatBlackboardKey_ctor_f3270_guard);
        }
    }
    CombatBlackboardKey_ctor_108f0(g_CombatBlackboardKey, this);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_1408108f0  name: CombatBlackboardKey::CombatBlackboardKey  // src: GUESS (confidence: medium) (the dynamic initialisers of the blackboard keys (AcquireWeaponTimerKey and others) call it on their static object; keeps the default value of the key)
// sub_1408108f0: calls vtable+0x20 on a2, then forwards (a1+8, result, &a2copy, &out) to sub_140810b80.
long long CombatBlackboardKey::Construct_1408108f0(CombatBlackboardKey* source /* src: GUESS (medium) */) {
    SKD_FN(1408108f0);
    Struct_1408108f0_self* self /* src: GUESS (medium) */ = (Struct_1408108f0_self*)this;
    CombatBlackboardKeyBase* sourceCopy = source;  // src: GUESS (medium) passed by address below
    Opaque_1408108f0_fetchedValue* fetchedValue = (Opaque_1408108f0_fetchedValue*)((void* (*)(void*))(*(const CombatBlackboardKey_vtbl**)source)->QName)(source);  // src: GUESS (medium) vtable+0x20 getter; class: GUESS (confidence: medium) (read, not recorded)
    char out;  // src: GUESS (low) out-parameter slot
    return BSScatterTable_Insert_10b80(&self->keyMap, fetchedValue, &sourceCopy, &out);
}
