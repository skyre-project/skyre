// name: BSPlatform::OnCategoriesListed  // src: GUESS (confidence: medium) (populates a vector of 0x60-byte elements from an array of 0x760-byte records and invokes a std::function callback)
// sub_14129fab0: populates a vector of 0x60-byte elements from an array of 0x760-byte records and invokes a std::function callback
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "global_names.h"

namespace {
// Struct_14129fab0_last: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14129fab0_last {
    unsigned char _pad_0[0x60];
    unsigned char unk60[0x8];  // 60  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14129fab0_last) == 0x68, "Struct_14129fab0_last layout");
}

namespace {
// Struct_14129fab0_a4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14129fab0_a4 {
    unsigned char _pad_0[0x38];
    void* callbackImpl;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_14129fab0_a4) == 0x40, "Struct_14129fab0_a4 layout");
}

extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" char* std_vector_Emplace_reallocate_a0e70(char** vector, char* where, void* argument);  // 1412a0e70
extern "C" __int64 std_allocator_construct_a0ff0(__int64 allocator, char* place, char* other);  // 1412a0ff0
extern "C" long long std_vector_Reallocate_a3370(char* self, long long capacity);  // 1412a3370
extern "C" void* BSPlatform_EntitlementMapping_FromBNet(void* self, void* a2);  // 1413137d0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" int BSPlatform_GetBNetResultFromError(void* key);  // 1412b4840
extern "C" __declspec(noreturn) void std_vector_Xlen_a3540();
extern "C" __declspec(noreturn) void std_Xbad_function_call();
extern "C" __declspec(dllimport, noreturn) void _invalid_parameter_noinfo_noreturn();

extern "C" char DAT_141b58020[];

namespace {

struct Elem96 {
    uint64_t f0;
    void* s1[7];
    void* s2[2];
    void* s3[2];

    __forceinline Elem96(void* src) {
        BSPlatform_EntitlementMapping_FromBNet(this, src);
    }
    __forceinline ~Elem96() {
        FreeBlockAndNull(s3);
        FreeBlockAndNull(s2);
        FreeBlockAndNull(s1);
    }
};

struct Vec96 {
    Elem96* first;
    Elem96* last;
    Elem96* end;

    __forceinline Vec96() : first(nullptr), last(nullptr), end(nullptr) {}

    __forceinline ~Vec96() {
        Elem96* p = first;
        if (p) {
            Elem96* e = last;
            if (p != e) {
                char* cur = (char*)p + 0x40;
                do {
                    FreeBlockAndNull((void**)(cur + 0x10));
                    FreeBlockAndNull((void**)cur);
                    FreeBlockAndNull((void**)(cur - 0x38));
                    cur += 0x60;
                } while ((Elem96*)(cur - 0x40) != e);
                p = first;
            }
            void* raw = p;
            size_t cap_bytes = (size_t)(end - p) * sizeof(Elem96);
            if (cap_bytes >= 0x1000) {
                cap_bytes += 0x27;
                void* orig = ((void**)raw)[-1];
                if ((uintptr_t)raw - (uintptr_t)orig - 8 > 0x1F) {
                    _invalid_parameter_noinfo_noreturn();
                }
                raw = orig;
            }
            ((void(__fastcall*)(void*, size_t))operator_delete_sized)(raw, cap_bytes);
        }
    }
};

}  // namespace

extern "C" void sub_14129fab0(void* sourceName /* src: GUESS (low) */, void*** listRef /* src: GUESS (low) */, void* key /* src: GUESS (medium) */, Struct_14129fab0_a4* callback /* src: GUESS (low) */) {
    if (!callback->callbackImpl)
        return;

    Vec96 vec;
    int err = BSPlatform_GetBNetResultFromError(key);
    void* p_str;
    __m128i span;
    int status;

    if (err) {
        p_str = str_Empty_19;
        span.m128i_i64[0] = (int64_t)sourceName;
        status = err;
        void* fn = callback->callbackImpl;
        if (!fn) {
            std_Xbad_function_call();
        }
        (*(void(__fastcall**)(void*, int*, __m128i*, void**, Vec96*))(*(uintptr_t*)fn + 0x10))(
            fn, &status, &span, &p_str, &vec);
    } else {
        uintptr_t* arr = (uintptr_t*)**listRef;
        if (arr) {
            uintptr_t data = arr[0];
            uintptr_t count = arr[3];
            if (data == arr[1])
                data = (uintptr_t)(arr + 4);
            span.m128i_u64[0] = data;
            span.m128i_u64[1] = count;
        } else {
            span.m128i_u64[0] = 0;
            span.m128i_u64[1] = 0;
        }
        _ReadWriteBarrier();
        __m128i tmp = _mm_loadu_si128(&span);
        _mm_storeu_si128(&span, tmp);

        uint64_t count = _mm_cvtsi128_si64(_mm_srli_si128(tmp, 8));
        if (count > (uint64_t)(vec.end - vec.first)) {
            if (count > 0x2AAAAAAAAAAAAAALL)
                std_vector_Xlen_a3540();
            std_vector_Reallocate_a3370((char*)&vec, count);
        }

        char* cur = (char*)span.m128i_i64[0];
        char* end_ptr = cur + count * 0x760;
        for (; cur != end_ptr; cur += 0x760) {
            Elem96 item(cur);
            if (vec.end == vec.last) {
                std_vector_Emplace_reallocate_a0e70((char**)&vec, (char*)vec.last, &item);
            } else {
                std_allocator_construct_a0ff0((__int64)&vec, (char*)vec.last, (char*)&item);
                vec.last = (Elem96*)((Struct_14129fab0_last*)vec.last)->unk60;
            }
        }

        uintptr_t* rec = (uintptr_t*)*listRef;
        uintptr_t str_ptr = rec[2];
        if (rec[4] == str_ptr)
            str_ptr = (uintptr_t)(rec + 6);
        span.m128i_u64[0] = str_ptr;
        p_str = sourceName;
        status = 0;

        void* fn = callback->callbackImpl;
        if (!fn) {
            std_Xbad_function_call();
        }
        (*(void(__fastcall**)(void*, int*, void**, __m128i*, Vec96*))(*(uintptr_t*)fn + 0x10))(
            fn, &status, &p_str, &span, &vec);
    }
}
