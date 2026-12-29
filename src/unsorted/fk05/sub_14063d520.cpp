// name: AppResourceCaching::Manager::ProcessEvent  // src: COMMONLIB (BSTEventSink<BSResource::ArchiveRegisteredEvent>::ProcessEvent, slot 1 of vtable 14190c910 by the exe's RTTI)
// sub_14063d520: BSResource entry visitor that resolves an ID in two scatter tables and registers the stream
#include "types/Struct_140ec9c20.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "skd.h"
#include "global_names.h"  // global names
struct BSResource__CacheDrive__Task;
struct MemoryManager;

// Opaque_14063d520_dummy: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14063d520_dummy;

namespace {
// Struct_14063d520_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14063d520_a2 {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_14063d520_a2) == 0x10, "Struct_14063d520_a2 layout");
}

namespace {
// Struct_14063d520_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14063d520_a1 {
    unsigned char _pad_0[0x54];
    unsigned int unk54;  // 54
    unsigned char _pad_58[0x8];
    void* unk60;  // 60
    unsigned char _pad_68[0x8];
    void* unk70;  // 70
    unsigned char _pad_78[0x8];
    unsigned char unk80[0x4];           // 80
    unsigned int unk84;                 // 84
    unsigned char _pad_88[0x8];
    void* unk90;  // 90
    unsigned char _pad_98[0x8];
    void* unkA0;  // A0
    unsigned char _pad_A8[0x60];
    void* unk108;  // 108
};
static_assert(sizeof(Struct_14063d520_a1) == 0x110, "Struct_14063d520_a1 layout");
}

extern "C" bool BSTScatterTable_Insert_3c320(void* a1, const void* a2, void* a3, void* a4);  // 14063c320
extern "C" void* BSTSmartPointer_assign_3cb50(void* slot, void* newObj);  // 14063cb50
extern "C" char* AppResourceCaching_Manager_UpcasePath(void* a1, void* dest, void* src);  // 14063e370
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned int BSCRC32_GenerateCRC_e2510(void* out, const char* data, unsigned int len);  // 140ce2510
extern "C" void BSResource_CacheArchiveOp_Create(void* a1, void* a2, const char* a3);  // 140ec63e0
extern "C" long long BSResource_SkipPrefix_cdfc0(const char* a1, const char* a2);  // 140ecdfc0
extern "C" void* BSResource_ID_ctor(void* self, const void* arg);  // 140ed3e80
extern "C" unsigned int BSResource_QPathSeparator();  // 140ed79c0
extern "C" void* BSResource_CacheDrive_Task_ctor(BSResource__CacheDrive__Task* self, void* owner);  // 140ed84b0
extern "C" void BSResource_CacheDrive_Task_AddOp(char* self, char** entry, int index, __int64 aw4);  // 140ed9300

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {

struct FileID {
    uint32_t file;
    uint32_t ext;
    uint32_t dir;
};

struct ScatterEntry {
    uint32_t file;
    uint32_t ext;
    uint32_t dir;
    uint32_t val;
    ScatterEntry* next;
};

struct RefStream {
    void (**vtbl)(RefStream*, uint32_t);
    volatile long refCount;
};

struct StreamGuard {
    char* p;
    __forceinline StreamGuard() : p(nullptr) {}
    __forceinline ~StreamGuard() {
        RefStream* s = (RefStream*)p;
        if (s && _InterlockedExchangeAdd(&s->refCount, -1) == 1) {
            s->vtbl[0](s, 1);
        }
    }
};

struct AllocObj {
    char pad[0x40];
    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline AllocObj() {
        BSResource_CacheDrive_Task_ctor((BSResource__CacheDrive__Task*)this, nullptr);
    }
};

}  // namespace

extern "C" BSEventNotifyControl sub_14063d520(Struct_14063d520_a1* resourceIndex /* src: GUESS (low) */, Struct_14063d520_a2* request /* src: GUESS (low) */) {
    FileID id;
    long long stripped = BSResource_SkipPrefix_cdfc0((const char*)request->unk00, "data\\");
    BSResource_ID_ctor(&id, (const void*)stripped);

    unsigned int hash = 0;
    BSCRC32_GenerateCRC_e2510(&hash, (const char*)&id, 0xC);

    uint32_t idDir = id.dir;
    uint32_t idExt = id.ext;
    uint32_t idFile = id.file;

    ScatterEntry* table1 = (ScatterEntry*)resourceIndex->unkA0;
    if (table1) {
        uint32_t mask1 = resourceIndex->unk84 - 1;
        ScatterEntry* e = &table1[hash & mask1];
        if (e->next != nullptr) {
            ScatterEntry* sentinel1 = (ScatterEntry*)resourceIndex->unk90;
            uint64_t keyLo = ((uint64_t)idExt << 32) | idFile;
            do {
                if (e->dir == idDir) {
                    uint64_t eLo = ((uint64_t)e->ext << 32) | e->file;
                    if (eLo == keyLo)
                        return BSEventNotifyControl::kContinue;
                }
                e = e->next;
            } while (e != sentinel1);
        }
    }

    ScatterEntry* table2 = (ScatterEntry*)resourceIndex->unk70;
    if (table2) {
        uint32_t mask2 = resourceIndex->unk54 - 1;
        ScatterEntry* e = &table2[idFile & mask2];
        if (e->next != nullptr) {
            ScatterEntry* sentinel2 = (ScatterEntry*)resourceIndex->unk60;
            uint64_t keyLo = ((uint64_t)idExt << 32) | idFile;
            do {
                if (e->dir == idDir) {
                    uint64_t eLo = ((uint64_t)e->ext << 32) | e->file;
                    if (eLo == keyLo) {
                        uint32_t index = e->val;
                        char dest[0x104];
                        char* writePtr;
                        if (_strnicmp((char*)request->unk00, "data\\", 5) != 0) {
                            strcpy_s(dest, 0x104, "DATA");
                            dest[4] = BSResource_QPathSeparator();
                            writePtr = &dest[5];
                        } else {
                            writePtr = dest;
                        }
                        AppResourceCaching_Manager_UpcasePath((char*)resourceIndex - 8, writePtr, request->unk00);

                        StreamGuard stream;
                        BSResource_CacheArchiveOp_Create(request->unk08, &stream.p, dest);

                        if (resourceIndex->unk108 == nullptr) {
                            AllocObj* obj = new AllocObj();
                            BSTSmartPointer_assign_3cb50(&resourceIndex->unk108, obj);
                        }
                        BSResource_CacheDrive_Task_AddOp((char*)resourceIndex->unk108, &stream.p, index, 0);
                        break;
                    }
                }
                e = e->next;
            } while (e != sentinel2);
        }
    }

    Opaque_14063d520_dummy* dummy = nullptr;
    BSTScatterTable_Insert_3c320(&resourceIndex->unk80, &id, &id, &dummy);
    return BSEventNotifyControl::kContinue;
}
