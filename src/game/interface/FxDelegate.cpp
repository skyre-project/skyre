// FxDelegate: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/FxDelegate.h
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
extern "C" void GFxValue_ObjectInterface_ObjectAddRef(void* unused, char* tag, int* obj);  // 140cf6830
extern "C" long long GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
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
unsigned long long FxDelegate::Callback(GFxMovieView* a2, const char* methodName /* src: GUESS (high) */, char* thisValue /* src: GUESS (medium) */, int argCount /* src: GUESS (medium) */) {
    SKD_FN(14117aad0);
    unsigned long long ret = 0;  // src: GUESS (medium)
    Struct_14117aad0_entry* entry = 0;  // src: GUESS (medium)
    if (this->callbacks.unk00) {
        unsigned long long len = -1;  // src: GUESS (medium)
        do
            ++len;
        while (methodName[len]);
        ret = Scaleform_String_BernsteinHashFunction(methodName, len, 0x1505);  // src: GUESS (low)
        Struct_14117aad0_tbl* tbl = (Struct_14117aad0_tbl*)this->callbacks.unk00;  // src: GUESS (medium)
        // home = the hashed slot; every entry of its chain stores it at +8. Retail (+0x5e..+0xa6) keeps comparing
        // e[1] with the HOME index (r11) while it follows the chain (r9 = the entry's own index); comparing with the
        // entry's own index never matched a chained entry ("TopicClicked" was not dispatched, 2026-11-15)
        const unsigned long long home = ret & tbl->unk08;  // src: GUESS (medium)
        Struct_14117aad0_e* e = (Struct_14117aad0_e*)&((Struct_14117aad0_unk10_el*)(((Struct_14117aad0_tbl_2*)tbl)->unk10))[home];  // src: GUESS (medium)
        if (!(e->unk00 == -2 || (unsigned long long)e->unk08 != home)) {
            bool found = false;  // src: GUESS (medium)
            for (;;) {
                if ((unsigned long long)e->unk08 == home) {
                    const unsigned char* p = (const unsigned char*)(((unsigned long long)e->unk10 & ~3ull) + 0xC);  // src: GUESS (medium)
                    long long diff;  // src: GUESS (medium)
                    unsigned i = 0;  // src: GUESS (medium)
                    unsigned c;  // src: GUESS (medium)
                    do {
                        c = (unsigned char)methodName[i];
                        diff = (long long)(int)((unsigned)p[i] - c);
                        if (diff) break;
                        ++i;
                    } while (c);
                    if (!diff) {
                        found = true;
                        break;
                    }
                }
                long long nx = e->unk00;  // src: GUESS (medium)
                if (nx == -1) break;
                e = (Struct_14117aad0_e*)&((Struct_14117aad0_unk10_el*)(((Struct_14117aad0_tbl_2*)tbl)->unk10))[(unsigned long long)nx];
            }
            if (found) entry = (Struct_14117aad0_entry*)&e->unk10;
        }
    }
    Struct_14117aad0_method* method = (Struct_14117aad0_method*)(entry ? (long long*)&entry->unk08 : (long long*)0);  // src: GUESS (medium)
    if (method) {
        Val thisCopy;  // src: GUESS (medium)
        CallRec record;  // src: GUESS (medium)
        thisCopy.ptr = 0;
        thisCopy.flags = ((Struct_14117aad0_thisValue*)thisValue)->unk08;
        thisCopy.data = (int*)((Struct_14117aad0_thisValue*)thisValue)->unk10;
        if (thisCopy.flags & 0x40) {
            thisCopy.ptr = *(long long*)thisValue;
            GFxValue_ObjectInterface_ObjectAddRef((void*)thisCopy.ptr, (char*)&thisCopy, thisCopy.data);
        }
        long long methodObj = method->unk00;  // src: GUESS (medium)
        record.self.ptr = 0;
        record.self.flags = thisCopy.flags;
        record.self.data = thisCopy.data;
        if (thisCopy.flags & 0x40) {
            record.self.ptr = thisCopy.ptr;
            GFxValue_ObjectInterface_ObjectAddRef((void*)thisCopy.ptr, (char*)&record.self, thisCopy.data);
        }
        record.obj = methodObj;
        record.a2 = (long long)a2;
        record.args = (long long)((char*)&((Struct_14117aad0_thisValue*)thisValue)->unk18[0]);
        record.argc = argCount - 1;
        if (thisCopy.flags & 0x40) {
            GFxValue_ObjectInterface_ObjectRelease((void*)thisCopy.ptr, (char*)&thisCopy, thisCopy.data);
            thisCopy.ptr = 0;
        }
        ((void (*)(CallRec*))method->unk08)(&record);
        ret = record.self.flags >> 6;
        if (record.self.flags & 0x40) return GFxValue_ObjectInterface_ObjectRelease((void*)record.self.ptr, (char*)&record.self, record.self.data);
    }
    return ret;  // src: GUESS (low)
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
