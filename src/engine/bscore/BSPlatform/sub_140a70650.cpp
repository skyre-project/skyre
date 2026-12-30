// name: std::vector::_Emplace_reallocate  // src: GUESS (confidence: medium) (what the code does; see the comment below)
// std::vector<Elem>::_Emplace_reallocate (128-byte element)
#include <stdint.h>
#include <stddef.h>
#include <new>

namespace {
// Struct_140a70650_raw_ptr: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140a70650_raw_ptr {
    char* rawBlock;  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140a70650_b: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a70650_b {
    unsigned char _pad_0[0x28];
    unsigned char version[0x18];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char title[0x10];          // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char files[0x8];           // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140a70650_b) == 0x58, "Struct_140a70650_b layout");
}

namespace {
struct Rec {
    char pad[0x80];  // src: GUESS (low) (element size from the shifts by 7)
};
}

extern "C" void FreeBlockAndNull(void* pp /* src: GUESS (medium) */);  // 14010d6a0
extern "C" unsigned long long MemoryManager_AllocAligned_0ec50(unsigned long long n /* src: GUESS (medium) */);  // 14010ec50
extern "C" void BSTArray_BSFixedString_dtor(void* self /* src: GUESS (low) */);  // 1401c6510
extern "C" Rec* Rec_ctor_74320(Rec* dst /* src: GUESS (medium) */, const Rec* src /* src: GUESS (medium) */);  // 140a74320
extern "C" char* Rec_UninitializedCopyRange(void* a1, void* src, void* end, void* dst);  // 140a74e40
extern "C" __declspec(noreturn) void std_Xlength_error_74ed0();
extern "C" void FreeBlockAndNull_Member08(void* a);  // 140ce7b10
extern "C" void BSPlatform_ContentId_dtor(void* self /* src: GUESS (low) */);  // 14125ad10
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn();

namespace {
struct UninitCopyGuard {
    Rec* first;  // src: GUESS (medium) (start of the uninitialised range)
    Rec* current;  // src: GUESS (medium) (one past the last constructed element)
    void* vec;  // src: GUESS (low) (owning vector)
    __forceinline ~UninitCopyGuard() {
        if (first != current) {
            for (Rec* p = first; p != current; ++p) {  // src: GUESS (medium)
                char* b = reinterpret_cast<char*>(p);  // src: GUESS (medium)
                BSTArray_BSFixedString_dtor(b + 0x50);
                FreeBlockAndNull(b + 0x40);
                FreeBlockAndNull_Member08(b + 0x28);
                BSPlatform_ContentId_dtor(b);
            }
        }
    }
};
}

extern "C" Rec* sub_140a70650(Rec** vec /* src: GUESS (medium) */, Rec* where_ptr /* src: GUESS (medium) */, const Rec* val /* src: GUESS (medium) */) {
    intptr_t off_bytes = reinterpret_cast<char*>(where_ptr) - reinterpret_cast<char*>(vec[0]);  // src: GUESS (medium) (byte offset of insertion point)
    size_t old_size = (reinterpret_cast<char*>(vec[1]) - reinterpret_cast<char*>(vec[0])) >> 7;  // src: GUESS (medium)
    const size_t max_size = 0x1FFFFFFFFFFFFFFULL;  // src: GUESS (medium) (max element count)
    if (old_size == max_size) {
        std_Xlength_error_74ed0();  // length_error path
    }
    size_t new_size = old_size + 1;  // src: GUESS (medium)
    size_t old_cap = (reinterpret_cast<char*>(vec[2]) - reinterpret_cast<char*>(vec[0])) >> 7;  // src: GUESS (medium)
    size_t half = old_cap >> 1;  // src: GUESS (medium)
    size_t new_cap;  // src: GUESS (medium) (growth policy: 1.5x, at least new_size)
    if (old_cap <= max_size - half) {
        new_cap = half + old_cap;
        if (new_cap < new_size) {
            new_cap = new_size;
        }
    } else {
        new_cap = new_size;
    }

    size_t new_bytes = new_cap << 7;  // src: GUESS (medium)
    size_t alloc_arg = (new_cap > max_size) ? ~size_t(0) : new_bytes;  // src: GUESS (medium)
    Rec* new_vec = reinterpret_cast<Rec*>(MemoryManager_AllocAligned_0ec50(alloc_arg));  // src: GUESS (medium) (new buffer)

    size_t aligned_off = static_cast<size_t>(off_bytes) & ~size_t(0x7F);  // src: GUESS (medium) (insertion offset rounded to element)
    Rec* constructed = reinterpret_cast<Rec*>(reinterpret_cast<char*>(new_vec) + aligned_off);  // src: GUESS (medium) (new element slot)
    Rec_ctor_74320(constructed, val);

    Rec* old_last = vec[1];  // src: GUESS (medium)
    if (where_ptr == old_last) {
        Rec* src = vec[0];  // src: GUESS (medium)
        UninitCopyGuard guard{new_vec, new_vec, vec};  // src: GUESS (medium)
        Rec* dst = new_vec;  // src: GUESS (medium)
        for (; src != old_last; ++src) {
            Rec_ctor_74320(dst, src);
            ++dst;
            guard.current = dst;
        }
        guard.first = guard.current;
    } else {
        Rec_UninitializedCopyRange(vec, vec[0], where_ptr, new_vec);
        Rec_UninitializedCopyRange(vec, where_ptr, vec[1], constructed + 1);
    }

    Rec* old_first = vec[0];  // src: GUESS (medium)
    if (old_first) {
        Rec* end = vec[1];  // src: GUESS (medium)
        if (old_first != end) {
            Rec* cur = old_first;  // src: GUESS (medium)
            do {
                Struct_140a70650_b* b = (Struct_140a70650_b*)cur;  // src: GUESS (medium)
                BSTArray_BSFixedString_dtor(&b->files);
                FreeBlockAndNull(&b->title);
                FreeBlockAndNull_Member08(&b->version);
                BSPlatform_ContentId_dtor(b);
                ++cur;
            } while (cur != end);
            old_first = vec[0];
        }
        char* raw_ptr = reinterpret_cast<char*>(old_first);  // src: GUESS (medium) (old buffer to free)
        size_t cap_bytes = (reinterpret_cast<char*>(vec[2]) - raw_ptr) & ~size_t(0x7F);  // src: GUESS (medium)
        if (cap_bytes >= 0x1000) {
            char* actual = ((Struct_140a70650_raw_ptr*)raw_ptr)[-1].rawBlock;  // src: GUESS (medium) (stored allocation base)
            if (static_cast<size_t>(raw_ptr - actual - 8) > 0x1F) {
                _invalid_parameter_noinfo_noreturn();
            }
            raw_ptr = actual;
        }
        operator_delete_sized(reinterpret_cast<__int64>(raw_ptr));
    }

    vec[0] = new_vec;
    vec[1] = reinterpret_cast<Rec*>(&((Rec*)new_vec)[new_size]);
    vec[2] = reinterpret_cast<Rec*>(reinterpret_cast<char*>(new_vec) + new_bytes);
    return reinterpret_cast<Rec*>(reinterpret_cast<char*>(vec[0]) + aligned_off);
}
