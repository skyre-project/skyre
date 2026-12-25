// name: LoadFaceGenNode  // src: GUESS (confidence: medium) (opens a FaceGen file by path, then heap-allocates a node named from its path and fills its data)
// sub_1404292a0: loads a BSResourceFaceGenBinaryFile and constructs its heap record
#include "types/MemoryManager.h"
#include "types/BSResourceFaceGenBinaryFile.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include <new>
#include "global_names.h"  // global names
struct BSResourceFaceGenBinaryFile;
struct MemoryManager;
struct Opaque_1404292a0_ctx;
struct Opaque_1404292a0_initArg;

// Opaque_1404292a0_result: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404292a0_result;

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

extern "C" void* vtbl_1418bdef8[];
extern "C" __m128i DAT_141b5c0d0;
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

extern "C" long long* std_string_assign_0d1b0(void* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" BSResourceFaceGenBinaryFile* BSResourceFaceGenBinaryFile_ctor(void* self, void* a2);  // 1404271b0
extern "C" bool BSResourceFaceGenBinaryFile_openForRead_271e0(void* self, void* str, void* a3);  // 1404271e0
extern "C" void BSResourceFaceGenBinaryFile_close(void* self);  // 140427720
extern "C" void FutBinaryFileC_dtor(void* self);  // 140427820
extern "C" void* sub_14042a190(void* self);
extern "C" long long ReleaseContainerBuffer(void* self);  // 14042b070
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" bool fanReadFgFile_a15c0(void* file, void* out);  // 1415a15c0
extern "C" void operator_delete_sized(void* ptr, unsigned long long size);  // 1415a743c
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn();

namespace {

struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned tag) : slot(&core1_tlsAllocTag), old(*slot) {
        *slot = tag;
    }
    __forceinline ~TagScope() {
        *slot = old;
    }
};

struct TempString {
    long long buf[2];
    __m128i lenCap;

    __forceinline TempString(const char* s) {
        lenCap = _mm_load_si128(&kInt4_0_0_f_0);
        *(char*)&buf[0] = 0;
        unsigned long long n = -1;
        do {
            ++n;
        } while (s[n] != 0);
        std_string_assign_0d1b0(buf, s, n);
    }

    __forceinline ~TempString() noexcept {
        unsigned long long cap = lenCap.m128i_u64[1];
        if (cap >= 0x10) {
            unsigned long long sz = cap + 1;
            char* p = (char*)buf[0];
            char* orig = p;
            if (sz >= 0x1000) {
                sz += 0x27;
                p = *(char**)(p - 8);
                if ((unsigned long long)(orig - p - 8) > 0x1F) {
                    _invalid_parameter_noinfo_noreturn();
                }
            }
            operator_delete_sized(p, sz);
        }
    }
};

struct FaceGenFile {
    void* vftable;
    uint64_t pathBuf[2];
    uint64_t pathLen;
    uint64_t pathCap;
    uint64_t rest[7];

    __forceinline FaceGenFile(void* a3) {
        BSResourceFaceGenBinaryFile_ctor(this, a3);
    }

    __forceinline ~FaceGenFile() noexcept {
        vftable = vtbl_1418bdef8;
        BSResourceFaceGenBinaryFile_close(this);
        FutBinaryFileC_dtor(this);
    }

    __forceinline const char* c_str() const {
        const char* p = (const char*)pathBuf;
        if (pathCap >= 0x10) {
            p = (const char*)pathBuf[0];
        }
        return p;
    }
};

struct SubElem {
    char data[0x20];
    SubElem() { sub_14042a190(this); }
    ~SubElem() { ReleaseContainerBuffer(this); }
};

struct InnerData {
    void* ptr0;
    SubElem elems[4];
    uint64_t tail[6];

    __forceinline InnerData()
        : elems{}, tail{0, 0, 0, 0, 0, 0} {}
};

struct FaceGenNode {
    uint32_t field0;
    uint32_t pad4;
    char* name;
    InnerData inner;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }

    static void operator delete(void*, size_t) noexcept {}

    __forceinline FaceGenNode(const FaceGenFile& file) {
        field0 = 0;
        BSFixedString_ctor_b0f90(&name, file.c_str());
    }
};

}  // namespace

extern "C" void* sub_1404292a0(Opaque_1404292a0_ctx* ctx /* src: GUESS (low) */, const char* path /* src: GUESS (medium) */, Opaque_1404292a0_initArg* initArg /* src: GUESS (low) */) {
    TagScope tag(0x51);
    Opaque_1404292a0_result* result = nullptr;
    FaceGenFile file(initArg);
    bool ok;
    {
        TempString tmp(path);
        ok = BSResourceFaceGenBinaryFile_openForRead_271e0(&file, &tmp, ctx);
    }
    if (ok) {
        FaceGenNode* node = new FaceGenNode(file);
        if (node) {
            fanReadFgFile_a15c0(&file, &node->inner);
            result = (Opaque_1404292a0_result*)node;
        }
    }
    return result;
}
