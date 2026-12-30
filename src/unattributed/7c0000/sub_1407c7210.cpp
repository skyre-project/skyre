// name: CacheLookup_GetRefCountedEntry  // src: GUESS (confidence: low) (TLS-guarded lazy init, CRC32 hash of 64-bit key, bucket walk, then refcounted swap into *result)
// sub_1407c7210: TLS-guarded lazy hash-table lookup, then refcounted swap of the result into *a3; returns *a3 != 0.
#include "polymorphic_object.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1407c7210_found: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407c7210_found {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407c7210_found) == 0xC, "Struct_1407c7210_found layout");
}

namespace {
// Struct_1407c7210_old: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407c7210_old {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1407c7210_old) == 0x10, "Struct_1407c7210_old layout");
}

namespace {
// Struct_1407c7210_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407c7210_result {
    void* foundObject;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1407c7210_result) == 0x8, "Struct_1407c7210_result layout");
}

// Opaque_1407c7210_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407c7210_unused;

namespace {
// Struct_1407c7210_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407c7210_node {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long factory;           // 08  src: GUESS (low)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407c7210_node) == 0x18, "Struct_1407c7210_node layout");
}

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0: CRC32Calculator::SizeOf64
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void* crt_memset(void* dst, int val, unsigned long long n);  // 1415a97f8
extern "C" void dtor_14179fdb0(void);

extern "C" unsigned DAT_14369a278;
extern "C" int DAT_143252078;
extern "C" char DAT_143250858[];
extern "C" unsigned long long DAT_14325085c;
extern "C" int DAT_143250864;
extern "C" void* DAT_143250868;
extern "C" char* DAT_143252070;
extern "C" char DAT_1420b8ae8[];

extern "C" bool sub_1407c7210(Opaque_1407c7210_unused* unused /* src: GUESS (low) */, unsigned long long* key /* src: GUESS (medium) */, Struct_1407c7210_result* result /* src: GUESS (medium) */) {
    Struct_1407c7210_found* found = 0;  // src: GUESS (medium)
    if (GetStaticTableInstance_guard_2 > *(int*)(*(char**)((char*)__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x2A08)) {
        crt_Init_thread_header(&GetStaticTableInstance_guard_2);
        if (GetStaticTableInstance_guard_2 == -1) {
            crt_memset(GetStaticTableInstance_static_data_3, 0, 0x1820);
            GetStaticTableInstance_static_qword_2 = 0;
            GetStaticTableInstance_static_ptr = GetStaticTableInstance_static_data;
            GetStaticTableInstance_static_int = 0;
            GetStaticTableInstance_static_ptr_2 = 0;
            crt_atexit(dtor_14179fdb0);
            crt_Init_thread_footer(&GetStaticTableInstance_guard_2);
        }
    }
    unsigned hash;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&hash, *key);
    if (GetStaticTableInstance_static_ptr_2) {
        unsigned long long bucketIdx = (unsigned long long)((unsigned)GetStaticTableInstance_static_qword_2 - 1) & (unsigned long long)hash;  // src: GUESS (medium)
        Struct_1407c7210_node* node = (Struct_1407c7210_node*)(GetStaticTableInstance_static_ptr_2 + bucketIdx * 24);  // src: GUESS (medium)
        if (node->next) {
            while (node->key != *key) {
                node = (Struct_1407c7210_node*)node->next;
                if ((void*)node == GetStaticTableInstance_static_ptr)
                    goto LABEL_9;
            }
            char* entry = (char*)node->factory;  // src: GUESS (medium)
            if (entry)
                found = (Struct_1407c7210_found*)(*(char* (**)(char*, void*))(*(char**)entry + 8))(entry, GetStaticTableInstance_static_ptr);
        }
    }
LABEL_9:
    Struct_1407c7210_old* old = (Struct_1407c7210_old*)result->foundObject;  // src: GUESS (high)
    // Take a new reference on found before dropping the old one, so *result never dangles.
    if ((char*)found != (char*)old) {
        if (found)
            _InterlockedIncrement((volatile long*)&found->refCount);
        result->foundObject = found;
        if (old && _InterlockedExchangeAdd((volatile long*)&old->refCount, -1) == 1)
            ((PolymorphicObject*)old)->DeletingDtor(1);
    }
    return result->foundObject != nullptr;
}
