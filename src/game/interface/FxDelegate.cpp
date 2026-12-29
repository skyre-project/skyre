// FxDelegate: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/FxDelegate.h
#include <string.h>
#include "types/IMenu.h"
#include <windows.h>
#include "types/FxDelegate.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_14117aad0_unk10_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14117aad0_unk10_el {
    unsigned char unk00[0x28];  // 00
};
}

namespace {
// Struct_14117aad0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14117aad0_entry {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
static_assert(sizeof(Struct_14117aad0_entry) == 0x10, "Struct_14117aad0_entry layout");
}

namespace {
// Struct_14117aad0_tbl_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14117aad0_tbl_2 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14117aad0_tbl_2) == 0x18, "Struct_14117aad0_tbl_2 layout");
}

namespace {
// Struct_14117aad0_thisValue: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14117aad0_thisValue {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    void* unk10;                        // 10
    unsigned char unk18[0x8];           // 18
};
static_assert(sizeof(Struct_14117aad0_thisValue) == 0x20, "Struct_14117aad0_thisValue layout");
}

namespace {
// Struct_14117aad0_tbl: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14117aad0_tbl {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_14117aad0_tbl) == 0x10, "Struct_14117aad0_tbl layout");
}

namespace {
// Struct_14117aad0_method: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14117aad0_method {
    long long unk00;                    // 00
    long long unk08;                    // 08
};
static_assert(sizeof(Struct_14117aad0_method) == 0x10, "Struct_14117aad0_method layout");
}

namespace {
// Struct_14117aad0_e: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14117aad0_e {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
};
static_assert(sizeof(Struct_14117aad0_e) == 0x18, "Struct_14117aad0_e layout");
}
extern "C" char DAT_141a9c308[];
namespace {
struct RemoveCbVis {
    void* vt;
    char* self;
};
}
extern "C" unsigned long long Scaleform_String_BernsteinHashFunction(const char* s, unsigned long long n, unsigned long long seed);  // 140cfe210
extern "C" void GFxValue_ObjectInterface_ObjectAddRef(void* unused, char* tag, int* obj) throw(...);  // 140cf6830
extern "C" long long GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p) throw(...);  // 140cf6890
namespace {
struct Val {  // 24-byte GFx value: object ptr, type/flags (0x40 = ref-counted), data
    long long ptr;
    unsigned flags;
    unsigned pad;
    int* data;
};
struct CallRec {  // one 0x30-byte stack object passed to the method
    Val self;
    long long obj;
    long long a2;
    long long args;
    int argc;
};
}
extern "C" void sub_14117b0c0(void** a);
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void crt_global_delete(void* block, unsigned int size);  // 141177a80
extern "C" char DAT_141a9a998[];
extern "C" GMemoryHeap* DAT_143275ae0;

// sub_14117a990  name: FxDelegate::UnregisterHandler  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; FxDelegate::UnregisterHandler: goes over a handler's callbacks with a visitor that takes them out of the map; the menus call it in their destructors)
// sub_14117a990: build RemoveCallbackVisitor{vtbl, owner+0x18} on stack and dispatch via menu->vtbl->Accept.
__int64 FxDelegate::UnregisterHandler(IMenu* menu /* src: GUESS (medium) */) {
    SKD_FN(14117a990);
    try {
        RemoveCbVis visitor;  // src: GUESS (medium) stack-built callback visitor
        visitor.vt = RemoveCallbackVisitor_vftable;
        visitor.self = (char*)&this->callbacks;
        // Accept's real return is void; the __int64 cast is kept to match the emitted code.
        return ((__int64 (*)(IMenu*, void*))(*(const IMenu_vtbl**)(menu))->Accept)(menu, &visitor);
    } catch (...) {
        throw;
    }
}

// sub_14117aad0  name: FxDelegate::Callback  // src: COMMONLIB (vtable slot 0x1: virtual void Callback(GFxMovieView* a_movieView, const char* a_methodName, const GFxValue* a_args, std::uint32_t a_argCount) override)
// sub_14117aad0: invoke a registered native method by name. Looks methodName up in the string-keyed hash table at
// self+0x18 (0x28-byte entries: next@+0, home@+8, key@+0x10, {obj@+0x18, fn@+0x20}); if found, builds a call
// record (copy of the 'this' value thisValue with ref-counted copies via sub_140cf6830/sub_140cf6890, obj, a2, args =
// thisValue+0x18, argc = argCount-1) on the stack and calls fn(&record).
namespace {
// a GFx value: a managed one holds a reference on its object
struct HeldValue_14117aad0 {
    void* objects;
    unsigned type;
    void* data;
    __forceinline bool IsManaged() const { return (type >> 6) & 1; }
    __forceinline HeldValue_14117aad0(const HeldValue_14117aad0& other) : objects(0), type(other.type), data(other.data) {
        if (other.IsManaged()) {
            objects = other.objects;
            GFxValue_ObjectInterface_ObjectAddRef(objects, (char*)this, (int*)data);
        }
    }
    __forceinline ~HeldValue_14117aad0() {
        if (IsManaged()) {
            GFxValue_ObjectInterface_ObjectRelease(objects, (char*)this, (int*)data);
            objects = 0;
        }
    }
};
struct CallArgs_14117aad0 {
    HeldValue_14117aad0 self;
    void* handler;
    void* movie;
    const HeldValue_14117aad0* values;
    unsigned count;
    __forceinline CallArgs_14117aad0(HeldValue_14117aad0 value, void* receiver, void* view, const HeldValue_14117aad0* args, unsigned size)
        : self(value), handler(receiver), movie(view), values(args), count(size) {}
};
struct Callback_14117aad0 {
    void* handler;
    void (*invoke)(const CallArgs_14117aad0&);
};
struct Record_14117aad0 {
    unsigned long long key;  // string pointer, low bits used as flags
    Callback_14117aad0 callback;
};
struct Entry_14117aad0 {
    long long next;
    unsigned long long bucket;
    Record_14117aad0 record;
};
struct Table_14117aad0 {
    unsigned long long size;
    unsigned long long mask;
    Entry_14117aad0 entries[1];
    // Retail keeps comparing each entry's home index with the HOME index while it follows the chain;
    // comparing with the entry's own index never matched a chained entry ("TopicClicked" was not dispatched, 2026-11-15)
    __forceinline long long Find(const char* name, unsigned long long hash) const {
        const unsigned long long home = hash & mask;
        long long index = home;
        const Entry_14117aad0* entry = &entries[index];
        if (entry->next == -2 || entry->bucket != home)
            return -1;
        for (;;) {
            if (entry->bucket == home) {
                if (!strcmp((const char*)((entry->record.key & ~3ull) + 0xC), name))
                    return index;
            }
            index = entry->next;
            if (index == -1)
                return -1;
            entry = &entries[index];
        }
    }
};
__forceinline Record_14117aad0* Lookup_14117aad0(Table_14117aad0* const* slot, const char* name) {
    if (*slot) {
        const unsigned long long hash = Scaleform_String_BernsteinHashFunction(name, strlen(name), 0x1505);
        const Table_14117aad0* table = *slot;
        const long long index = table->Find(name, hash);
        if (index >= 0)
            return (Record_14117aad0*)&(*slot)->entries[index].record;
    }
    return 0;
}
}

// body: MUDCRAB (skyrim/ui/FxDelegate_117aad0.cpp)
void FxDelegate::Callback(GFxMovieView* movieView /* src: GUESS (high) */, const char* methodName /* src: GUESS (high) */, char* thisValue /* src: GUESS (medium) */, int argCount /* src: GUESS (medium) */) {
    SKD_FN(14117aad0);
    Record_14117aad0* record = Lookup_14117aad0((Table_14117aad0* const*)&this->callbacks.unk00, methodName);
    Callback_14117aad0* callback = record ? &record->callback : 0;
    if (callback) {
        const HeldValue_14117aad0* values = (const HeldValue_14117aad0*)thisValue;
        CallArgs_14117aad0 args(values[0], callback->handler, movieView, values + 1, argCount - 1);
        callback->invoke(args);
    }
}

// sub_14117b270  name: FxDelegate::~FxDelegate  // src: COMMONLIB (vtable slot 0x0: virtual ~FxDelegate() = default)
// Scalar deleting dtor for GFxState-derived object: base dtors, vtable reset, conditional free.
FxDelegate* FxDelegate::DeletingDtor(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(14117b270);
    sub_14117b0c0((void**)this + 3);  // src: GUESS (low)
    (*(void**)this) = GFxState_vftable;
    GRefCountImplCore_dtor_f3100((void**)this);  // src: GUESS (low)
    // bit 0 selects the free path; bit 2 picks between the deferred release and direct free
    if ((flags & 1) != 0) {
        if ((flags & 4) == 0) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, this);
            return this;  // src: GUESS (low)
        }
        crt_global_delete(this, 0x20);
    }
    return this;  // src: GUESS (low)
}
