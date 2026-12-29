// name: DispatchRefObjEvent  // src: GUESS (confidence: low) (packs four params into a vector, checks a refobj vtable slot 0x38 for a flag, then dispatches event )
// sub_14059e320: builds a 4-element parameter vector and dispatches code 0xE via sub_1415bb460
#include "polymorphic_object.h"
#include <intrin.h>
#include <stdint.h>
#include <string.h>
#include "skd_ints.h"

namespace {
// Struct_14059e320_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14059e320_vtbl {
    unsigned char _pad_0[0x38];
    unsigned char unk38[0x8];  // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14059e320_vtbl) == 0x40, "Struct_14059e320_vtbl layout");
}

namespace {
struct PtrVec {
    unsigned long long* first;
    unsigned long long* last;
    unsigned long long* end;

    __forceinline PtrVec() : first(nullptr), last(nullptr), end(nullptr) {}
    __forceinline ~PtrVec();
    __forceinline void push_back(const unsigned long long& val);
};
}

extern "C" long long vector_void_ptr_Emplace_reallocate(void* v, void* where, void* val);  // 14011a950
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c
extern "C" void BSPlatform_DispatchListenerEvent(unsigned int code, void* arg2, unsigned int arg3);  // 1415bb460
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn(void);

namespace {
__forceinline void PtrVec::push_back(const unsigned long long& val) {
    unsigned long long* p = last;
    if (end == p) {
        vector_void_ptr_Emplace_reallocate(this, p, const_cast<unsigned long long*>(&val));
    } else {
        *p = val;
        last = p + 1;
    }
}

__forceinline PtrVec::~PtrVec() {
    unsigned long long* p = first;
    if (p) {
        size_t bytes = (end - p) * sizeof(unsigned long long);
        void* raw = p;
        if (bytes >= 0x1000) {
            bytes += 0x27;
            void* base = ((void**)p)[-1];
            if ((uintptr_t)raw - (uintptr_t)base - 8 > 0x1F) {
                _invalid_parameter_noinfo_noreturn();
            }
            raw = base;
        }
        operator_delete_sized((__int64)raw);
        first = nullptr;
        last = nullptr;
        end = nullptr;
    }
}

struct RefObj {
    Struct_14059e320_vtbl* vtbl;
    volatile long refCount;
};

struct SmartPtr {
    RefObj* ptr;
    __forceinline ~SmartPtr() {
        RefObj* p = ptr;
        if (p) {
            if (_InterlockedExchangeAdd(&p->refCount, -1) == 1) {
                if (p) {
                    ((PolymorphicObject*)p)->DeletingDtor(1);
                }
            }
        }
    }
};
}

// The smart pointer parameter arrives BY ADDRESS (retail: rbx = rdx; the vector gets rbx itself, the vcall reads
// [rbx], and the callee releases [rbx] after freeing the vector). Declared as an 8-byte struct by value, our compiler
// took rdx as the pointer value (cellfix4, copyrel_audit: both callers pass &temp, as retail).
extern "C" bool sub_14059e320(u64 handle /* src: GUESS (low) */, SmartPtr* ref /* src: GUESS (low) */, unsigned int a3, unsigned int a4) {
    {
        PtrVec vec;

        unsigned long long v_a1 = handle;
        vec.push_back(v_a1);

        unsigned long long v_a2 = (unsigned long long)ref;
        vec.push_back(v_a2);

        unsigned long long v_a3;
        *(unsigned int*)&v_a3 = a3;
        vec.push_back(v_a3);

        unsigned long long v_a4;
        *(unsigned int*)&v_a4 = a4;
        vec.push_back(v_a4);

        unsigned int flag;
        RefObj* obj = ref->ptr;
        if (obj) {
            bool ok = (*(bool (**)(RefObj*))(obj->vtbl)->unk38)(obj);
            flag = ok ? 0u : 0xFFFFFFF8u;
        } else {
            flag = 0xFFFFFFF8u;
        }

        BSPlatform_DispatchListenerEvent(0xE, &vec, flag);
    }
    ref->~SmartPtr();  // callee-destroyed by-value parameter (retail +0x15b)
    return true;
}
