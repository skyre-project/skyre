// name: BSPlatform::RebuildRecordArray  // src: GUESS (confidence: medium) (clears the 0x28-byte array via per-element destroy, then refills it from the owner's 0x80-byte sourc)
// Clears and rebuilds the 0x28-byte record array at a2 from the 0x80-byte source table at a1+0x118 (count at a1+0x128).
#include "types/Struct_140a6caa0.h"
#include "types/Struct_140a6eb30.h"
#include "types/_nested.h"
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140a6d8d0_unk118_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140a6d8d0_unk118_el {
    unsigned char unk00[0x80];          // 00
};
}

extern "C" char DAT_141b58020[];
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417e1408[];

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" bool BSPlatform_ContentId_IsSet_AndRelease(void* rec);  // 14125b1d0
extern "C" bool BSPlatform_ContentId_IsEmpty(const void* rec);  // 14125b030

#define CALL(x) do { try { x; } catch (...) { throw; } } while (0)

namespace {
struct StrRef { char* p; unsigned len; };
struct Rec { unsigned k0; unsigned k1; StrRef a; StrRef b; };
struct Src { unsigned k0; unsigned k1; char* pa; unsigned char gap[8]; char* pb; };
struct Functor { void** vt; char* owner; };
}

extern "C" unsigned sub_140a6d8d0(Struct_140a6caa0* owner /* src: GUESS (medium) */, clib::BSTArray<void>* outArr /* src: GUESS (medium) */) {
    char* volatile cur;
    char* entry = (char*)outArr->data;  // src: GUESS (medium) (array base pointer)
    if (entry) {
        unsigned count = outArr->size;  // src: GUESS (medium) (element count)
        if (count) {
            unsigned remaining = count;  // src: GUESS (medium) (loop counter)
            do {
                BSPlatform_ContentId_dtor(entry);
                entry += 0x28;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(outArr);
        outArr->size = 0;
    }
    for (unsigned i = 0; i < (owner->recordCount); ++i) {  // src: GUESS (medium) (loop index)
        Src* src = (Src*)&((Struct_140a6d8d0_unk118_el*)(*(void**)&owner->records))[(uint64_t)i];  // src: GUESS (medium) (source entry)
        Rec tmp;  // src: GUESS (medium) (scratch record)
        cur = (char*)&tmp;
        tmp.k0 = src->k0;
        tmp.k1 = src->k1;
        tmp.a.p = 0;
        tmp.a.len = 0;
        CALL(BSString_Set_0d710(&tmp.a, src->pa ? src->pa : str_Empty_19, 0));
        tmp.b.p = 0;
        tmp.b.len = 0;
        CALL(BSString_Set_0d710(&tmp.b, src->pb ? src->pb : str_Empty_19, 0));
        bool ok;  // src: GUESS (medium) (validity result of sub_14125b1d0)
        CALL(ok = BSPlatform_ContentId_IsSet_AndRelease((int*)&tmp));
        if (ok) {
            Rec rec;  // src: GUESS (medium) (candidate record)
            cur = (char*)&rec;
            rec.k0 = src->k0;
            rec.k1 = src->k1;
            rec.a.p = 0;
            rec.a.len = 0;
            CALL(BSString_Set_0d710(&rec.a, src->pa ? src->pa : str_Empty_19, 0));
            rec.b.p = 0;
            rec.b.len = 0;
            CALL(BSString_Set_0d710(&rec.b, src->pb ? src->pb : str_Empty_19, 0));
            cur = (char*)&rec;
            unsigned char keep;  // src: GUESS (low) (filter result)
            CALL(keep = BSPlatform_ContentId_IsEmpty(&rec));
            CALL(BSPlatform_ContentId_dtor((char*)&rec));
            if (keep) {
                Functor functor;  // src: GUESS (medium) (allocator functor bound to outArr)
                functor.vt = (void**)vtbl_1417e16e8;
                functor.owner = (char*)outArr;
                unsigned slot;  // src: GUESS (medium) (index returned by allocator)
                CALL(slot = BSTArrayBase_AddUninitialized(&outArr->size, (IAllocatorFunctor*)&functor,
                                          outArr->capacity, 0x28));
                functor.vt = (void**)vtbl_1417e1408;
                if (slot != 0xFFFFFFFFu) {
                    Rec* dst = &((Rec*)(*(char**)outArr))[(uint64_t)slot];  // src: GUESS (medium) (new element)
                    cur = (char*)dst;
                    dst->k0 = src->k0;
                    dst->k1 = src->k1;
                    dst->a.p = 0;
                    dst->a.len = 0;
                    CALL(BSString_Set_0d710(&dst->a, src->pa ? src->pa : str_Empty_19, 0));
                    dst->b.p = 0;
                    dst->b.len = 0;
                    CALL(BSString_Set_0d710(&dst->b, src->pb ? src->pb : str_Empty_19, 0));
                }
            }
        }
    }
    return outArr->size;
}
