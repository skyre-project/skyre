// name: InitContentCatalogEntry  // src: GUESS (confidence: medium) (fills a catalog entry with ContentId, version, title, lowercase file list, files size, time stamp and the achievement flag)
// sub_140a6dbd0: init record at a1 from name/array args; lowercases and inserts each array string into a table at +0x50; returns a1.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

// Opaque_140a6dbd0_elem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a6dbd0_elem;

// Opaque_140a6dbd0_src: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a6dbd0_src;

namespace {
// Struct_140a6dbd0_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a6dbd0_list {
    void* names;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int nameCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140a6dbd0_list) == 0x18, "Struct_140a6dbd0_list layout");
}

namespace {
// Struct_140a6dbd0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a6dbd0_self {
    unsigned char _pad_0[0x28];
    unsigned char versionRecord[0x18];          // 28  src: GUESS (low)
    unsigned long long name;           // 40  src: GUESS (medium)
    unsigned int nameLength;                 // 48  src: GUESS (low)
    unsigned char _pad_4C[0x4];
    void* fileNames;                        // 50  src: GUESS (medium)
    unsigned int fileNameCapacity;                 // 58  src: GUESS (medium)
    unsigned char _pad_5C[0x4];
    unsigned fileNameCount;  // 60  src: GUESS (medium)
    unsigned char _pad_64[0x4];
    void* modTime;                        // 68  src: GUESS (low)
    void* contextPtr;                        // 70  src: GUESS (low)
    unsigned char flags;                // 78  src: GUESS (low)
    unsigned char _pad_79[0x7];
};
static_assert(sizeof(Struct_140a6dbd0_self) == 0x80, "Struct_140a6dbd0_self layout");
}
struct Rec;
namespace {
struct BSStr {
    char* data;
    int lenCap;
};
struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" void* BSPlatform_ContentId_ContentId_Copy(void* dst, const void* src);  // 140584b00
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void* Rec_ctor_e7ac0(void* self, const void* o);  // 140ce7ac0
extern "C" void FreeBlockAndNull_Member08(void* a);  // 140ce7b10
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* self);  // 140eb1100
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" __declspec(dllimport) int _strlwr_s(char* s, unsigned long long n);

extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
extern "C" char DAT_141b58020[];
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

}  // namespace
extern "C" char* sub_140a6dbd0(Struct_140a6dbd0_self* self /* src: GUESS (medium) */, Opaque_140a6dbd0_src* src /* src: GUESS (medium) */,
                               Rec* other /* src: GUESS (low) */, const char* name /* src: GUESS (medium) */,
                               Struct_140a6dbd0_list* list /* src: GUESS (medium) */,
                               void* modTime /* src: GUESS (low) */, void* contextPtr /* src: GUESS (low) */,
                               unsigned char flags /* src: GUESS (low) */) {  // src: GUESS (confidence: low) (read off the code: other -> Rec)
    char* result = (char*)self;  // src: GUESS (medium)
    unsigned i = 0;  // src: GUESS (medium)
    IAllocatorFunctor functor;  // src: GUESS (medium)
    BSStr str;  // src: GUESS (medium)

    BSPlatform_ContentId_ContentId_Copy(self, src);
    Rec_ctor_e7ac0(&self->versionRecord, other);
    self->name = 0;
    self->nameLength = 0;
    BSString_Set_0d710(&self->name, name, 0);
    BSTArrayHeapAllocator_ctor(&self->fileNames);
    BSTArrayBase_ctor(&self->fileNameCount);
    self->modTime = modTime;
    self->contextPtr = contextPtr;
    self->flags = flags;
    if (list->nameCount) {
        do {
            Opaque_140a6dbd0_elem* elem = (Opaque_140a6dbd0_elem*)list->names;  // src: GUESS (medium)
            str.data = nullptr;
            str.lenCap = 0;
            BSString_Set_0d710(&str, ((const char**)elem)[(unsigned long long)i], 0);
            char* lowered = str.data;  // src: GUESS (medium)
            const char* entry;  // src: GUESS (medium)
            if (lowered) {
                // lowercase in place so the table key matches case-insensitively
                _strlwr_s(lowered, (unsigned short)str.lenCap + 1);
                entry = lowered;
            } else {
                entry = str_Empty_19;
            }
            BSFixedString_ctor_b0f90(&modTime, entry);
            functor.vtbl = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
            functor.alloc = &self->fileNames;
            unsigned index = BSTArrayBase_AddUninitialized(&self->fileNameCount, &functor,  // src: GUESS (medium)
                                                           self->fileNameCapacity, 8);
            functor.vtbl = BSTArrayBase_IAllocatorFunctor_vftable;
            if (index != 0xFFFFFFFFu)
                BSFixedString_ctor_b1040(&((unsigned long long*)self->fileNames)[(unsigned long long)index],
                                         &modTime);
            BSFixedString_Release(&modTime);
            if (lowered) {
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                MemoryManager_Instance_cbuffer.Deallocate(lowered, false);
                str.data = nullptr;
            }
            ++i;
        } while (i < list->nameCount);
    }
    BSPlatform_ContentId_dtor(src);
    FreeBlockAndNull_Member08(other);
    return result;
}
