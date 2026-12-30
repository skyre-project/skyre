// ScriptEventSourceHolder: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ScriptEventSourceHolder.h
#include "types/NiRefObject.h"
#include "types/ScriptEventSourceHolder.h"
#include <windows.h>
#include <intrin.h>
#include "scrap_event_source_helpers.h"
#include <new>
#include "global_names.h"  // global names
#include "mem_tag_smart_ptr_rwlock.h"
#include "polymorphic_object.h"
#include "types/BSHandleRefObject.h"

namespace {
// Struct_relRef_a0_3: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_relRef_a0_3 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_1401da980_first: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1401da980_first {
    unsigned char _pad_0[0x28];
    unsigned char refCount[0x8];  // 28  src: GUESS (medium)
};
}

namespace {
// Struct_1401da980_second: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1401da980_second {
    unsigned char _pad_0[0x28];
    unsigned char refCount[0x8];  // 28  src: GUESS (medium)
};
}

namespace {
// Struct_1401da980_this: the part of an object this function uses; src: SHAPE (a view, used as ScriptEventSourceHolder by the code it comes from or goes to, field names from there)
struct Struct_1401da980_this {
    unsigned char _pad_0[0x8F0];
    unsigned char __vftable_BSTEventSource__8F0[0x8];  // 8F0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1401da980_this) == 0x8F8, "Struct_1401da980_this layout");
}

// Opaque_1401da8f0_inst: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401da8f0_inst;
// sub_1401da8f0 -- function-local-static getter: lazily constructs the global object at
// DAT_14219f250 via sub_1401acfc0(obj) under the thread-safe-static guard (DAT_1421a0590), registers
// its atexit destructor (dtor_14173f650), and returns the object.
extern "C" {
extern __declspec(thread) int _Init_thread_epoch;
void __cdecl _Init_thread_header(int* guard);
void __cdecl _Init_thread_footer(int* guard);
void __cdecl _Init_thread_abort(int* guard);
int atexit(void(__cdecl*)(void));
void ScriptEventSourceHolder_ctor(void* obj);
void dtor_14173f650(void);
extern char DAT_14219f250[];  // the singleton
extern int DAT_1421a0590;  // thread-safe static guard
}
extern "C" int BSTEventSource_TESOpenCloseEvent_SendEvent(char* self, char** pair);  // 1401da520
namespace {
struct Pair {
    char* first;  // src: GUESS (low)
    char* second;  // src: GUESS (low)
    bool flag;  // src: GUESS (medium)
};

// Drops one reference; the object's control block sits at +0x20 and the count at +0x28.
inline void relRef(char* obj /* src: GUESS (medium) */) {
    if (obj) {
        char* ctrl = (char*)&((Struct_relRef_a0_3*)obj)->unk20[0];  // src: GUESS (medium)
        if (((_InterlockedExchangeAdd((volatile long*)&((Struct_relRef_a0_3*)obj)->unk28[0], -1) - 1) & 0x3ff) == 0)
            ((NiRefObject*)ctrl)->DeleteThis();
    }
}

struct Guard {
    Pair* p;  // src: GUESS (high)
    ~Guard() {
        // Release in reverse acquisition order so the second reference drops first.
        relRef(p->second);
        relRef(p->first);
    }
};
}
extern "C" void BSTArrayHeapAllocator_ctor(void* p);  // 140ce0cb0
extern "C" void BSTArrayBase_ctor(void* p);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* p);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void* p);  // 140ce0f30
// 140ce0f30: data block destructor
namespace {
struct ArrData {  // data block (ce0cb0 / ce0f30)
    char b[0x10];
    __forceinline ArrData() { BSTArrayHeapAllocator_ctor(this); }
    __forceinline ~ArrData() { BSTArrayHeapAllocator_dtor(this); }
};
struct ArrSize {  // size / allocator block (ce0970 / ce0ca0)
    char b[8];
    __forceinline ArrSize() { BSTArrayBase_ctor(this); }
    __forceinline ~ArrSize() { BSTArrayBase_dtor_e0ca0(this); }
};
struct ArrPair {
    ArrData d;
    ArrSize s;
    __forceinline ArrPair() {}
};
struct Slot {
    ArrPair a, b, c;
    void* p;
    char f;
    __forceinline Slot() : p(0), f(0) {}
};
struct Table {
    __forceinline Table() {}
    Slot e00;
    Slot e01;
    Slot e02;
    Slot e03;
    Slot e04;
    Slot e05;
    Slot e06;
    Slot e07;
    Slot e08;
    Slot e09;
    Slot e10;
    Slot e11;
    Slot e12;
    Slot e13;
    Slot e14;
    Slot e15;
    Slot e16;
    Slot e17;
    Slot e18;
    Slot e19;
    Slot e20;
    Slot e21;
    Slot e22;
    Slot e23;
    Slot e24;
    Slot e25;
    Slot e26;
    Slot e27;
    Slot e28;
    Slot e29;
    Slot e30;
    Slot e31;
    Slot e32;
    Slot e33;
    Slot e34;
    Slot e35;
    Slot e36;
    Slot e37;
    Slot e38;
    Slot e39;
    Slot e40;
    Slot e41;
    Slot e42;
    Slot e43;
    Slot e44;
    Slot e45;
    Slot e46;
    Slot e47;
    Slot e48;
    Slot e49;
    Slot e50;
    Slot e51;
    Slot e52;
    Slot e53;
    Slot e54;
    Slot e55;
};
}
namespace {
// Struct_1402fbd10_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1402fbd10_p {
    unsigned char _pad_0[0x28];
    unsigned char refCount[0x8];  // 28  src: GUESS (medium)
};
}
namespace {
// Struct_1402fbd10_self: a record only this function uses, as far as it is known; src: SHAPE (used as ScriptEventSourceHolder by the code it comes from or goes to, field names from there)
struct Struct_1402fbd10_self {
    unsigned char _pad_0[0x6E0];
    unsigned char __vftable_BSTEventSource__6E0[0x8];  // 6E0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1402fbd10_self) == 0x6E8, "Struct_1402fbd10_self layout");
}
namespace {
// Struct_1402fbd10_srcPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402fbd10_srcPtr {
    void* reference;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402fbd10_srcPtr) == 0x8, "Struct_1402fbd10_srcPtr layout");
}
extern "C" void sub_1402fb290(void*, void*);
namespace {
// Struct_Rec_refB: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Rec_refB {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}
namespace {
// Struct_1403f5960_refB: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1403f5960_refB {
    unsigned char _pad_0[0x28];
    unsigned char refCount[0x8];  // 28  src: GUESS (medium)
};
}
namespace {
// Struct_1403f5960_refBIn: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403f5960_refBIn {
    void* refB;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403f5960_refBIn) == 0x8, "Struct_1403f5960_refBIn layout");
}
struct RCA {
    void** vtbl;
    volatile long rc;
};
namespace {
struct Rec {
    RCA* refA;  // src: GUESS (medium)
    char* refB;  // src: GUESS (medium)
    int x;  // src: GUESS (low)
    int y;  // src: GUESS (low)
    ~Rec() {
        if (refB != 0) {
            char* owner = (char*)&((Struct_Rec_refB*)refB)->unk20[0];  // src: GUESS (medium)
            if (((_InterlockedExchangeAdd((volatile long*)&((Struct_Rec_refB*)refB)->unk28[0], -1) - 1) & 0x3ff) == 0)
                ((void (*)(void*))(*(const BSHandleRefObject_vtbl**)owner)->DeleteThis)(owner);  // class: GUESS (confidence: medium) (read, not recorded)
        }
        if (refA != 0) {
            if (_InterlockedExchangeAdd(&refA->rc, -1) == 1) ((PolymorphicObject*)refA)->DeletingDtor(1);
        }
    }
};
}
extern "C" void sub_1403f4800(void* tbl, void* r);
namespace {
// Struct_p_a0_42: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_p_a0_42 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}
namespace {
// Struct_140409900_self: a record only this function uses, as far as it is known; src: SHAPE (used as ScriptEventSourceHolder by the code it comes from or goes to, field names from there)
struct Struct_140409900_self {
    unsigned char _pad_0[0x1080];
    unsigned char __vftable_BSTEventSource__1080[0x8];  // 1080  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140409900_self) == 0x1088, "Struct_140409900_self layout");
}
namespace {
// Struct_140409900_refA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140409900_refA {
    void* reference;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140409900_refA) == 0x8, "Struct_140409900_refA layout");
}
namespace {
struct Self {};

struct RefPtr {
    char* p;
    __forceinline RefPtr(char* src) : p(src) {
        if (src) {
            _InterlockedIncrement((volatile long*)&((Struct_p_a0_42*)src)->unk28[0]);
        }
        p = src;
    }
    __forceinline ~RefPtr() {
        char* c = p;
        if (c) {
            char* base = (char*)&((Struct_p_a0_42*)c)->unk20[0];
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)base)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)base)->DeleteThis();
            }
        }
    }
};

struct RefPair {
    RefPtr a;
    RefPtr b;
    __forceinline RefPair(char* p1, char* p2) : a(p1), b(p2) {}
};
}
extern "C" void sub_1404096c0(void* self, void* pair /* src: GUESS (medium) */);
namespace {
// Struct_1406c2af0_obj: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1406c2af0_obj {
    unsigned char _pad_0[0x28];
    unsigned char refCount[0x8];  // 28  src: GUESS (medium)
};
}
namespace {
// Struct_1406c2af0_self: a record only this function uses, as far as it is known; src: SHAPE (used as ScriptEventSourceHolder by the code it comes from or goes to, field names from there)
struct Struct_1406c2af0_self {
    unsigned char _pad_0[0x478];
    unsigned char __vftable_BSTEventSource__478[0x8];  // 478  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1406c2af0_self) == 0x480, "Struct_1406c2af0_self layout");
}
namespace {
// Struct_1406c2af0_objSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406c2af0_objSlot {
    void* reference;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406c2af0_objSlot) == 0x8, "Struct_1406c2af0_objSlot layout");
}
extern "C" int BSTEventSource_TESEquipEvent_Notify(void*, void*);  // 1406c0230
namespace {
struct Rec19 {
    char* obj;
    int a;
    int b;
    short c;
    char d;
    ~Rec19() {
        if (obj) {
            // counted sub-object at +0x20; release it when the count drops to zero
            char* counted = obj + 0x20;  // src: GUESS (medium)
            if ((((unsigned)_InterlockedExchangeAdd((long*)&((NiRefObject*)counted)->_refCount, -1) - 1) & 0x3ff) == 0)
                ((NiRefObject*)counted)->DeleteThis();
        }
    }
};
}

// sub_1401da8f0  name: ScriptEventSourceHolder::GetSingleton  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1401da8f0 -- function-local-static getter: lazily constructs the global object at
// DAT_14219f250 via sub_1401acfc0(obj) under the thread-safe-static guard (DAT_1421a0590), registers
// its atexit destructor (dtor_14173f650), and returns the object.
// static
void* ScriptEventSourceHolder::GetSingleton() {
    SKD_FN(1401da8f0);
    Opaque_1401da8f0_inst* inst = (Opaque_1401da8f0_inst*)g_ScriptEventSourceHolder;  // src: GUESS (medium) singleton instance, no class header shown for it
    if (BookMenu_InitBook_guard > _Init_thread_epoch) {
        _Init_thread_header(&BookMenu_InitBook_guard);
        if (BookMenu_InitBook_guard == -1) {
            try {
                ScriptEventSourceHolder_ctor(inst);
                atexit(dtor_14173f650);
            } catch (...) {
                _Init_thread_abort(&BookMenu_InitBook_guard);
                throw;
            }
            _Init_thread_footer(&BookMenu_InitBook_guard);
            return inst;
        }
    }
    return inst;
}

// sub_1401da980  name: ScriptEventSourceHolder::SendOpenCloseEvent  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1401da980: acquire two refcounted pointers, call sub_1401da520 with them, then release both (EH-guarded).
// sub_1401da520 = BSTEventSource<TESOpenCloseEvent>::SendEvent
int ScriptEventSourceHolder::SendOpenCloseEvent(char** srcA /* src: GUESS (low) */, char** srcB /* src: GUESS (low) */, bool flag /* src: GUESS (medium) */) {
    SKD_FN(1401da980);
    Pair refs;  // src: GUESS (medium)
    // Take a reference on each source before the call; the guard releases them on any exit.
    refs.first = *srcA;
    if (refs.first)
        _InterlockedIncrement((volatile long*)&((Struct_1401da980_first*)refs.first)->refCount[0]);
    refs.second = *srcB;
    if (refs.second)
        _InterlockedIncrement((volatile long*)&((Struct_1401da980_second*)refs.second)->refCount[0]);
    refs.flag = flag;
    Guard guard = {&refs};  // src: GUESS (high)
    // 0x8f0: offset of the event source subobject inside the holder
    return BSTEventSource_TESOpenCloseEvent_SendEvent((char*)((Struct_1401da980_this*)this)->__vftable_BSTEventSource__8F0, (char**)&refs);
}

// sub_1401acfc0  name: ScriptEventSourceHolder::ScriptEventSourceHolder  // src: GUESS (confidence: high) (constructs the 56 event sources; ScriptEventSourceHolder::GetSingleton calls it on its static object)
// sub_1401acfc0 -- constructor of a table object made of 56 identical 0x58-byte slots.  Each
// slot holds three paired array headers (a BSTArray data block at +0 and its size/allocator
// block at +0x10, 0x18 bytes per pair), a pointer and a flag byte, all cleared; the slots are
// separate members, so the compiler emits the constructions unrolled with EH unwind state
// (hence the nop after every constructor call in the retail code).
void* ScriptEventSourceHolder::Construct_1401acfc0() {
    SKD_FN(1401acfc0);
    Table* self = (Table*)this;
    return new (self) Table();
}

// sub_1402fbd10  name: ScriptEventSourceHolder::SendLockChangedEvent  // src: GUESS (confidence: medium) (sends the reference through the source at 6E0, TESLockChangedEvent; AddLockChange and RemoveLock call it)
// sub_1402fbd10 -- pass a temporary smart-pointer copy of *pp to sub_1402fb290(this+0x6e0, &tmp)
void ScriptEventSourceHolder::SendLockChangedEvent(void* srcPtr__p) {
    SKD_FN(1402fbd10);
    Struct_1402fbd10_self* self = (Struct_1402fbd10_self*)this;
    Struct_1402fbd10_srcPtr* srcPtr /* src: GUESS (medium) */ = (Struct_1402fbd10_srcPtr*)srcPtr__p;
    SP20 tmp;  // src: GUESS (medium)
    tmp.p = (char*)srcPtr->reference;
    if (tmp.p) _InterlockedIncrement((volatile long*)&((Struct_1402fbd10_p*)tmp.p)->refCount[0]);
    sub_1402fb290(&self->__vftable_BSTEventSource__6E0, &tmp.p);
}

// sub_1403f5960  name: ScriptEventSourceHolder::QueueChangeNotification  // src: GUESS (confidence: low) (builds a ref-counted request record and submits it to a member subobject at self+0xec8; the sole nam)
// sub_1403f5960 -- builds a request record {ref A (intrusive, refcnt +8), ref B (refcnt +0x28,
// owner +0x20 virtual(+8)), x, y}, submits it to sub_1403f4800(self+0xec8, &rec), then releases both.
void ScriptEventSourceHolder::QueueChangeNotification(int x /* src: GUESS (low) */, void* refBIn__p, int y /* src: GUESS (low) */, void* refAIn__p) {
    SKD_FN(1403f5960);
    char* self = (char*)this;
    Struct_1403f5960_refBIn* refBIn /* src: GUESS (medium) */ = (Struct_1403f5960_refBIn*)refBIn__p;
    RCA** refAIn /* src: GUESS (medium) */ = (RCA**)refAIn__p;
    Rec rec;  // src: GUESS (medium)
    rec.refA = *refAIn;
    if (rec.refA != 0) _InterlockedIncrement(&rec.refA->rc);
    rec.refB = (char*)refBIn->refB;
    if (rec.refB != 0) _InterlockedIncrement((volatile long*)&((Struct_1403f5960_refB*)rec.refB)->refCount[0]);
    rec.x = x;
    rec.y = y;
    sub_1403f4800(self + 0xec8, &rec);
}

// sub_140409900  name: ScriptEventSourceHolder::ForwardRefPairToSubobject  // src: GUESS (confidence: low) (copies two refcounted pointers into a local pair, then passes it to sub_1404096c0 at self+0x1080)
// Forwards a pair of ref-counted pointers by value to sub_1404096c0 at self+0x1080.
void ScriptEventSourceHolder::ForwardRefPairToSubobject(void* refA__p, void* refB__p) {
    SKD_FN(140409900);
    Struct_140409900_self* self = (Struct_140409900_self*)this;
    Struct_140409900_refA* refA /* src: GUESS (low) */ = (Struct_140409900_refA*)refA__p;
    Struct_140409900_refA* refB /* src: GUESS (low) */ = (Struct_140409900_refA*)refB__p;
    // Copies both pointed-to refs into a local pair so the callee gets owned references.
    RefPair pair((char*)refA->reference, (char*)refB->reference);
    sub_1404096c0(&self->__vftable_BSTEventSource__1080, &pair);
}

// sub_1406c2af0  name: ScriptEventSourceHolder::SendEquipEvent  // src: GUESS (confidence: high) (fills a record with the actor, the object, the original reference, the unique id and "equipped" and sends it to the holder's source of TESEquipEvent)
// sub_1406c2af0 -- enqueue a record {obj(addref'd, counted sub-object at +0x20), a, b, c(short), d(byte)} on the queue at
// self+0x478 via sub_1406c0230; the temporary reference is released afterwards.
void ScriptEventSourceHolder::SendEquipEvent(void* objSlot__p, int a /* src: GUESS (low) */, short c /* src: GUESS (low) */, int b /* src: GUESS (low) */, char d /* src: GUESS (low) */) {
    SKD_FN(1406c2af0);
    Struct_1406c2af0_self* self = (Struct_1406c2af0_self*)this;
    Struct_1406c2af0_objSlot* objSlot /* src: GUESS (medium) */ = (Struct_1406c2af0_objSlot*)objSlot__p;
    Rec19 rec;  // src: GUESS (medium)
    // take a reference on the object so the record owns it until the destructor releases it
    rec.obj = (char*)objSlot->reference;
    if (rec.obj) _InterlockedIncrement((long*)&((Struct_1406c2af0_obj*)rec.obj)->refCount[0]);
    rec.a = a;
    rec.b = b;
    rec.c = c;
    rec.d = d;
    BSTEventSource_TESEquipEvent_Notify(&self->__vftable_BSTEventSource__478, &rec);
}
