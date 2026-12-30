// name: hkaSkeletonMapper::checkMappingLocalSpace  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.905, 5 matched callees agree; declared static void hkaSkeletonMapper::checkMappingLocalSpace(hkaSkeletonMapperData const &))
// sub_140beead0: validates hkaSkeletonMapper simple and chain bone mappings
#include "types/hkaSkeleton.h"
#include "types/hkaSkeletonMapperData.h"
#include <windows.h>
#include <stdint.h>
#include "types/Struct_140aaf000.h"
#include "global_names.h"  // global names

namespace {
// Struct_140beead0_data_el_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140beead0_data_el_b {
    unsigned char boneName[0x10];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140beead0_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140beead0_data_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x38];
};
static_assert(sizeof(Struct_140beead0_data_el) == 0x40, "Struct_140beead0_data_el layout");
}

namespace {
// Struct_140beead0_data_el_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140beead0_data_el_2 {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x68];
};
static_assert(sizeof(Struct_140beead0_data_el_2) == 0x70, "Struct_140beead0_data_el_2 layout");
}

namespace {
// Struct_140beead0_tls: the part of an object this function uses; src: SHAPE (a view, passed to methods of hkLifoAllocator, field names from there)
struct Struct_140beead0_tls {
    unsigned char _pad_0[0x10];
    int slabSize;  // 10
    unsigned char _pad_14[0x4];
    char* cur;                        // 18
    unsigned char end[0x8];           // 20  src: SHAPE (embedded object: address only)
    void* firstNonLifoEnd;                        // 28
};
static_assert(sizeof(Struct_140beead0_tls) == 0x30, "Struct_140beead0_tls layout");
}

namespace {
// Struct_140beead0_DAT_1420bce08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140beead0_DAT_1420bce08 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140beead0_DAT_1420bce08) == 0x28, "Struct_140beead0_DAT_1420bce08 layout");
}

namespace {
// Struct_140beead0_chain: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140beead0_chain {
    short startA;                        // 00  src: GUESS (low)
    short endA;                        // 02  src: GUESS (low)
    short startB;                        // 04  src: GUESS (low)
    short endB;                        // 06  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned char startTransform[0x30];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char endTransform[0x8];           // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140beead0_chain) == 0x48, "Struct_140beead0_chain layout");
}

namespace {
// Struct_140beead0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140beead0_entry {
    short boneA;                        // 00  src: GUESS (low)
    short boneB;                        // 02  src: GUESS (low)
    unsigned char _pad_4[0xC];
    unsigned char transform[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140beead0_entry) == 0x18, "Struct_140beead0_entry layout");
}

namespace {
// Struct_140beead0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140beead0_a1 {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
    int unk18;                          // 18
    unsigned char _pad_1C[0x4];
    void* unk20;                        // 20
    int unk28;                          // 28
    unsigned char _pad_2C[0x48];
    unsigned int unk74;  // 74
};
static_assert(sizeof(Struct_140beead0_a1) == 0x78, "Struct_140beead0_a1 layout");
}

struct Lifo;

extern "C" unsigned int DAT_14325a844;
extern "C" void* DAT_14325a898;
extern "C" void* DAT_1420bce08;

extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void* hkLifoAllocator_slowBlockFree(void* self, void* ptr, int n);  // 140aa3430
extern "C" __int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* buffer, unsigned int bytes);  // 140aa3c80
extern "C" void** hkErrStream_ctor(void** self, char* buf, int size);  // 140aa6e90
extern "C" void hkOstream_dtor_aeed0(void** self);  // 140aaeed0
extern "C" void* hkOstream_write_char_const(char* self, const char* str);  // 140aaf000
extern "C" Struct_140aaf000* hkOstream_write_hkStringPtr_const(char* ostream, unsigned long long* text);  // 140aaf270
extern "C" bool hkaSkeletonMapper_IsTransformOk(long long a1, char* arr);  // 140bef280

namespace {

struct ErrStream {
    void* stream[4];
    char buf[512];
};

typedef void(__fastcall* ErrorReportFn)(void* errObj, int type, unsigned int id, const char* msg, const char* file, int line);

}  // namespace

extern "C" void sub_140beead0(hkaSkeletonMapperData* m_mapping /* name src: FO4_PDB */) {
    hkaSkeleton* skelB = m_mapping->skeletonB;
    int numBonesB = skelB->bones.size;
    int savedNumBonesB = numBonesB;

    int* mappedCount;
    if (numBonesB) {
        Struct_140beead0_tls* tls = (Struct_140beead0_tls*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int allocSize = (4 * numBonesB + 0x7F) & ~0x7F;
        char* cur = tls->cur;
        char* next = cur + allocSize;
        if (allocSize > tls->slabSize || (uintptr_t)next > *(uintptr_t*)tls->end) {
            mappedCount = (int*)hkLifoAllocator_allocateFromNewSlab((Lifo*)tls, allocSize);
        } else {
            tls->cur = next;
            mappedCount = (int*)cur;
        }
    } else {
        mappedCount = nullptr;
    }

    int capFlags = numBonesB | 0x80000000;
    for (int i = 0; i < numBonesB; ++i) {
        mappedCount[i] = 0;
    }

    ErrStream err;
    const char* const filePath = "Mapper\\hkaSkeletonMapper.cpp";

    int numSimple = m_mapping->simpleMappings.size;
    for (int i = 0; i < numSimple; ++i) {
        Struct_140beead0_entry* entry = (Struct_140beead0_entry*)((Struct_140beead0_data_el*)m_mapping->simpleMappings.data)[(int64_t)i].unk00;
        if (!hkaSkeletonMapper_IsTransformOk((unsigned int)m_mapping->mappingType, (char*)&entry->transform)) {
            hkErrStream_ctor(err.stream, err.buf, 0x200);
            hkOstream_write_char_const((char*)err.stream, "Improper mapping transform found");
            void* errObj = hkSingleton_hkError_s_instance;
            (*(ErrorReportFn*)(*(char**)errObj + 0x18))(errObj, 1, 0xABBABAC1u, err.buf, filePath, 0x246);
            hkOstream_dtor_aeed0(err.stream);
        }

        int16_t boneA = entry->boneA;
        if (boneA < 0 || boneA >= m_mapping->skeletonA->bones.size) {
            hkErrStream_ctor(err.stream, err.buf, 0x200);
            hkOstream_write_char_const((char*)err.stream, "Invalid mapped bone found");
            void* errObj = hkSingleton_hkError_s_instance;
            (*(ErrorReportFn*)(*(char**)errObj + 0x18))(errObj, 1, 0xABBA3F01u, err.buf, filePath, 0x24B);
            hkOstream_dtor_aeed0(err.stream);
        }

        int16_t boneB = entry->boneB;
        if (boneB < 0 || boneB >= m_mapping->skeletonB->bones.size) {
            hkErrStream_ctor(err.stream, err.buf, 0x200);
            hkOstream_write_char_const((char*)err.stream, "Invalid mapped bone found");
            void* errObj = hkSingleton_hkError_s_instance;
            (*(ErrorReportFn*)(*(char**)errObj + 0x18))(errObj, 1, 0xABBAEAB2u, err.buf, filePath, 0x250);
            hkOstream_dtor_aeed0(err.stream);
        }

        mappedCount[(int16_t)entry->boneB]++;
        if (mappedCount[(int16_t)entry->boneB] > 1) {
            hkErrStream_ctor(err.stream, err.buf, 0x200);
            hkOstream_write_char_const((char*)err.stream, "Improperly mapped bone found");
            void* errObj = hkSingleton_hkError_s_instance;
            (*(ErrorReportFn*)(*(char**)errObj + 0x18))(errObj, 1, 0xABBA819Fu, err.buf, filePath, 0x258);
            hkOstream_dtor_aeed0(err.stream);
        }
    }

    int numChains = m_mapping->chainMappings.size;
    for (int i = 0; i < numChains; ++i) {
        Struct_140beead0_chain* chain = (Struct_140beead0_chain*)((Struct_140beead0_data_el_2*)m_mapping->chainMappings.data)[(int64_t)i].unk00;
        if (!hkaSkeletonMapper_IsTransformOk((unsigned int)m_mapping->mappingType, (char*)&chain->startTransform)) {
            hkErrStream_ctor(err.stream, err.buf, 0x200);
            hkOstream_write_char_const((char*)err.stream, "Improper mapping transform found");
            void* errObj = hkSingleton_hkError_s_instance;
            (*(ErrorReportFn*)(*(char**)errObj + 0x18))(errObj, 1, 0xABBABAC1u, err.buf, filePath, 0x265);
            hkOstream_dtor_aeed0(err.stream);
        }

        if (!hkaSkeletonMapper_IsTransformOk((unsigned int)m_mapping->mappingType, (char*)&chain->endTransform)) {
            hkErrStream_ctor(err.stream, err.buf, 0x200);
            hkOstream_write_char_const((char*)err.stream, "Improper mapping transform found");
            void* errObj = hkSingleton_hkError_s_instance;
            (*(ErrorReportFn*)(*(char**)errObj + 0x18))(errObj, 1, 0xABBABAC1u, err.buf, filePath, 0x26A);
            hkOstream_dtor_aeed0(err.stream);
        }

        if ((int16_t)chain->endA <= (int16_t)chain->startA) {
            hkErrStream_ctor(err.stream, err.buf, 0x200);
            hkOstream_write_char_const((char*)err.stream, "Invalid chain found");
            void* errObj = hkSingleton_hkError_s_instance;
            (*(ErrorReportFn*)(*(char**)errObj + 0x18))(errObj, 1, 0xABBA819Fu, err.buf, filePath, 0x26F);
            hkOstream_dtor_aeed0(err.stream);
        }

        if ((int16_t)chain->endB <= (int16_t)chain->startB) {
            hkErrStream_ctor(err.stream, err.buf, 0x200);
            hkOstream_write_char_const((char*)err.stream, "Invalid chain found");
            void* errObj = hkSingleton_hkError_s_instance;
            (*(ErrorReportFn*)(*(char**)errObj + 0x18))(errObj, 1, 0xABBA819Fu, err.buf, filePath, 0x274);
            hkOstream_dtor_aeed0(err.stream);
        }

        int16_t endA = chain->endA;
        if (endA < 0 || endA >= m_mapping->skeletonA->bones.size) {
            hkErrStream_ctor(err.stream, err.buf, 0x200);
            hkOstream_write_char_const((char*)err.stream, "Invalid bone found");
            void* errObj = hkSingleton_hkError_s_instance;
            (*(ErrorReportFn*)(*(char**)errObj + 0x18))(errObj, 1, 0x17626EE1u, err.buf, filePath, 0x279);
            hkOstream_dtor_aeed0(err.stream);
        }

        int16_t startA = chain->startA;
        if (startA < 0 || startA >= m_mapping->skeletonA->bones.size) {
            hkErrStream_ctor(err.stream, err.buf, 0x200);
            hkOstream_write_char_const((char*)err.stream, "Invalid bone found");
            void* errObj = hkSingleton_hkError_s_instance;
            (*(ErrorReportFn*)(*(char**)errObj + 0x18))(errObj, 1, 0x06073FDCu, err.buf, filePath, 0x27E);
            hkOstream_dtor_aeed0(err.stream);
        }

        int16_t endB = chain->endB;
        if (endB < 0 || endB >= m_mapping->skeletonB->bones.size) {
            hkErrStream_ctor(err.stream, err.buf, 0x200);
            hkOstream_write_char_const((char*)err.stream, "Invalid bone found");
            void* errObj = hkSingleton_hkError_s_instance;
            (*(ErrorReportFn*)(*(char**)errObj + 0x18))(errObj, 1, 0x19A18BFDu, err.buf, filePath, 0x283);
            hkOstream_dtor_aeed0(err.stream);
        }

        int16_t startB = chain->startB;
        if (startB < 0 || startB >= m_mapping->skeletonB->bones.size) {
            hkErrStream_ctor(err.stream, err.buf, 0x200);
            hkOstream_write_char_const((char*)err.stream, "Invalid bone found");
            void* errObj = hkSingleton_hkError_s_instance;
            (*(ErrorReportFn*)(*(char**)errObj + 0x18))(errObj, 1, 0x0FB695B1u, err.buf, filePath, 0x288);
            hkOstream_dtor_aeed0(err.stream);
        }

        for (int b = (int16_t)chain->endB; b >= (int16_t)chain->startB;) {
            int64_t idx = b;
            if (++mappedCount[idx] > 1) {
                hkErrStream_ctor(err.stream, err.buf, 0x200);
                unsigned long long* boneInfo = (unsigned long long*)&((Struct_140beead0_data_el_b*)m_mapping->skeletonB->bones.data)[idx];
                char* s1 = (char*)hkOstream_write_char_const((char*)err.stream, "Improperly mapped bone found. Bone \"");
                char* s2 = (char*)hkOstream_write_hkStringPtr_const(s1, boneInfo);
                hkOstream_write_char_const(s2, "\" has been mapped more than once.");
                void* errObj = hkSingleton_hkError_s_instance;
                (*(ErrorReportFn*)(*(char**)errObj + 0x18))(errObj, 1, 0xABBA819Fu, err.buf, filePath, 0x294);
                hkOstream_dtor_aeed0(err.stream);
            }
            int16_t* parents = (int16_t*)m_mapping->skeletonB->parentIndices.data;
            b = parents[idx];
        }
    }

    int releaseSize = (4 * savedNumBonesB + 0x7F) & ~0x7F;
    Struct_140beead0_tls* tls = (Struct_140beead0_tls*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int alignedSize = (releaseSize + 0xF) & ~0xF;
    if (releaseSize > tls->slabSize ||
        (char*)mappedCount + alignedSize != tls->cur ||
        tls->firstNonLifoEnd == mappedCount) {
        hkLifoAllocator_slowBlockFree(tls, mappedCount, alignedSize);
    } else {
        *(void**)&tls->cur = mappedCount;
    }

    if (capFlags >= 0) {
        typedef void(__fastcall * DeallocFn)(void*, void*, unsigned int);
        (*(DeallocFn*)((Struct_140beead0_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->unk20)(&hkContainerHeapAllocator_s_alloc, mappedCount, (capFlags & 0x3FFFFFFF) << 2);
    }
}
