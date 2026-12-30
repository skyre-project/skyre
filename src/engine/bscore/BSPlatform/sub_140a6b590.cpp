// name: BSPlatform::SyncRecordsToPlatform  // src: GUESS (confidence: low) (filters self+0x10 records, rebuilds a 0x28-byte record array, submits each via sub_141256330 with a )
// Rebuilds the record array at +8's table, then submits each record through sub_141256330 with a
// heap-allocated (0x38) callback; counts the successful submissions in self+0x44.
#include "types/MemoryManager.h"
#include "types/Struct_140a67fa0.h"
#include <stdint.h>
#include <stddef.h>
#include "types/Struct_140a6caa0.h"
#include "global_names.h"  // global names

namespace {
// Struct_140a6b590_data_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140a6b590_data_el {
    unsigned char contentID[0x28];          // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140a6b590_impl: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140a6b590_impl {
    unsigned char _pad_0[0x8];
    void* owner;                        // 08  src: GUESS (medium)
    unsigned char contentID[0x8];  // 10  src: GUESS (medium)
};
}
struct MemoryManager;

// Opaque_140a6b590_e: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a6b590_e;

namespace {
// Struct_140a6b590_s: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a6b590_s {
    unsigned char _pad_0[0x48];
    unsigned int unk48;                 // 48
    unsigned int unk4C;                 // 4C
    void* unk50;                        // 50
    unsigned char _pad_58[0x8];
    void* unk60;                        // 60
};
static_assert(sizeof(Struct_140a6b590_s) == 0x68, "Struct_140a6b590_s layout");
}

extern "C" char DAT_141b58020[];
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1419b36d8[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char* DAT_1431e0138;

struct Rec;
struct IAllocatorFunctor;
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* p);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void* p);  // 140ce0f30
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" void* BSPlatform_ContentId_ContentId_Copy(void* dst, const void* src);  // 140584b00
extern "C" bool BSPlatform_ContentId_IsSet_AndRelease(void* rec);  // 14125b1d0
extern "C" bool BSPlatform_ContentId_IsEmpty(const void* rec);  // 14125b030
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" long long sub_141256330(void* self, void* id, void* cb);
extern "C" unsigned int BSPlatform_RebuildRecordArray(void* owner, void* outArr);  // 140a6d8d0

#define CALL(x) do { try { x; } catch (...) { throw; } } while (0)

namespace {
struct StrRef { char* p; unsigned len; };
struct R { unsigned k0; unsigned k1; StrRef a; StrRef b; };   // 0x28-byte record
struct Functor { void** vt; char* owner; };
struct Func { char buf[0x38]; void* impl; };                   // 0x40-byte callable wrapper
struct Arr {
    char* data;
    unsigned long long extra;
    unsigned cnt;
    ~Arr() {
        char* base = data;
        if (base) {
            unsigned n = cnt;
            if (n) {
                do {
                    BSPlatform_ContentId_dtor(base);
                    base += 0x28;
                    --n;
                } while (n);
            }
            BSTArrayHeapAllocator_Deallocate(this);
            cnt = 0;
        }
        BSTArrayBase_dtor_e0ca0(&cnt);
        BSTArrayHeapAllocator_dtor(this);
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140a6b590(Struct_140a67fa0* self /* src: GUESS (medium) */) {
    Arr arr;
    char* volatile cur;
    CALL(BSTArrayHeapAllocator_ctor((char*)&arr));
    CALL(BSTArrayBase_ctor((char*)&arr.cnt));
    Struct_140a6caa0* owner = (Struct_140a6caa0*)(*(char**)&self->contentCatalog);
    if (owner)
        BSPlatform_RebuildRecordArray(owner, &arr);
    if (!arr.cnt) {
        unsigned i = 0;
        if (self->entryCount) {
            do {
                unsigned long long off = (unsigned long long)i * 8;
                R r;
                Opaque_140a6b590_e* e = (Opaque_140a6b590_e*)*(char**)&self->entries;
                CALL(BSPlatform_ContentId_ContentId_Copy((Rec*)&r, (const Rec*)(*(char**)(off + (unsigned long long)e) + 0x48)));
                bool ok;
                CALL(ok = BSPlatform_ContentId_IsSet_AndRelease((int*)&r));
                if (ok) {
                    R checkRec;
                    Opaque_140a6b590_e* entryListA = (Opaque_140a6b590_e*)*(char**)&self->entries;
                    CALL(BSPlatform_ContentId_ContentId_Copy((Rec*)&checkRec, (const Rec*)(*(char**)(off + (unsigned long long)entryListA) + 0x48)));
                    cur = (char*)&checkRec;
                    unsigned char isEmptyKey;
                    CALL(isEmptyKey = BSPlatform_ContentId_IsEmpty(&checkRec));
                    CALL(BSPlatform_ContentId_dtor((char*)&checkRec));
                    if (isEmptyKey) {
                        Opaque_140a6b590_e* entryListB = (Opaque_140a6b590_e*)*(char**)&self->entries;
                        Struct_140a6b590_s* s = (Struct_140a6b590_s*)*(char**)(off + (unsigned long long)entryListB);
                        r.k0 = s->unk48;
                        r.k1 = s->unk4C;
                        r.a.p = 0;
                        r.a.len = 0;
                        char* sa = (char*)s->unk50;
                        CALL(BSString_Set_0d710(&r.a, sa ? sa : str_Empty_19, 0));
                        r.b.p = 0;
                        r.b.len = 0;
                        char* sb = (char*)s->unk60;
                        CALL(BSString_Set_0d710(&r.b, sb ? sb : str_Empty_19, 0));
                        Functor f;
                        f.vt = (void**)vtbl_1417e16e8;
                        f.owner = (char*)&arr;
                        unsigned idx;
                        CALL(idx = BSTArrayBase_AddUninitialized(&arr.cnt, (IAllocatorFunctor*)&f, *(unsigned*)&arr.extra, 0x28));
                        f.vt = (void**)vtbl_1417e1408;
                        CALL(BSPlatform_ContentId_ContentId_Copy((Rec*)&((Struct_140a6b590_data_el*)arr.data)[(unsigned long long)idx], (const Rec*)&r));
                        CALL(BSPlatform_ContentId_dtor((char*)&r));
                    }
                }
                ++i;
            } while (i < self->entryCount);
        }
    }
    self->unk44 = 0;
    if (arr.cnt) {
        unsigned i = 0;
        do {
            R* el = (R*)&((Struct_140a6b590_data_el*)arr.data)[(unsigned long long)i];
            R r;
            r.k0 = el->k0;
            r.k1 = el->k1;
            r.a.p = 0;
            r.a.len = 0;
            CALL(BSString_Set_0d710(&r.a, el->a.p ? el->a.p : str_Empty_19, 0));
            r.b.p = 0;
            r.b.len = 0;
            CALL(BSString_Set_0d710(&r.b, el->b.p ? el->b.p : str_Empty_19, 0));
            Func fn;
            cur = (char*)&fn;
            R t;
            t.k0 = r.k0;
            t.k1 = r.k1;
            t.a.p = 0;
            t.a.len = 0;
            CALL(BSString_Set_0d710(&t.a, r.a.p ? r.a.p : str_Empty_19, 0));
            t.b.p = 0;
            t.b.len = 0;
            CALL(BSString_Set_0d710(&t.b, r.b.p ? r.b.p : str_Empty_19, 0));
            fn.impl = 0;
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            void** impl = (void**)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, 0);
            impl[0] = vtbl_1419b36d8;
            ((Struct_140a6b590_impl*)impl)->owner = self;
            CALL(BSPlatform_ContentId_ContentId_Copy((Rec*)&((Struct_140a6b590_impl*)impl)->contentID[0], (const Rec*)&t));
            fn.impl = impl;
            CALL(BSPlatform_ContentId_dtor((char*)&t));
            R checkRec;
            checkRec.k0 = r.k0;
            checkRec.k1 = r.k1;
            checkRec.a.p = 0;
            checkRec.a.len = 0;
            CALL(BSString_Set_0d710(&checkRec.a, r.a.p ? r.a.p : str_Empty_19, 0));
            checkRec.b.p = 0;
            checkRec.b.len = 0;
            CALL(BSString_Set_0d710(&checkRec.b, r.b.p ? r.b.p : str_Empty_19, 0));
            long long res;
            CALL(res = sub_141256330(g_pBSPlatform_BSBethesdaPlatform, &checkRec, &fn));
            if (res != -1)
                ++*(int*)&self->unk44;
            CALL(BSPlatform_ContentId_dtor((char*)&r));
            ++i;
        } while (i < arr.cnt);
    }
}
