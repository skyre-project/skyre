// name: BShkbHkxDB::ProjectDBData::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of hkBaseObject; the LE vtable of the class has the same number of slots and this function there; 605 of 608 other sourced functions in this slot have the name)
// sub_140bc6d70: BShkbHkxDB::ProjectDBData scalar deleting destructor
#include "types/hkReferencedObject.h"
#include "types/hkMemoryRouter.h"
#include "types/hkMemoryAllocator.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct RefObj;

extern "C" void* vtbl_141a06028[];
extern "C" void* vtbl_141a05f70[];
extern "C" unsigned int DAT_14325a844;

extern "C" void* hkLoader_dtor_3c300(void* self);  // 140c3c300
extern "C" void crt_global_delete(void* block, int size);  // 141177a80
extern "C" void BSTArray_BSFixedString_dtor(void* self);  // 1401c6510
extern "C" void BSTArray_Destroy_83810(void* p);  // 140383810
extern "C" void BShkbHkxDB_ProjectDBData_ReleaseEntryArray(void* self);  // 140383a40
extern "C" void BSTArray_dtor_1bff0(void* self);  // 14071bff0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void ProjectDBData_FreeHeapBuffer(void* self);  // 140bc5e20
extern "C" void ReleaseRefCountedArray_c5e90(void* holder);  // 140bc5e90
extern "C" void BShkbHkxDB_ProjectDBData_ClearEntryTable(void* self);  // 140bc61e0
extern "C" void sub_140bc6300(void* holder);
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

namespace {
struct DBDataBase {
    void* vftable;
    uint16_t memSizeAndFlags;
    char pad[0x1E];

    __forceinline ~DBDataBase() {
        vftable = vtbl_141a05f70;
        hkLoader_dtor_3c300(this);
    }
};

struct M28 {
    char d[0x18];
    __forceinline ~M28() { BSTArray_dtor_1bff0(this); }
};
struct M40 {
    char d[0x18];
    __forceinline ~M40() { ReleaseRefCountedArray_c5e90(this); }
};
struct M58 {
    char d[0x20];
    __forceinline ~M58() { ProjectDBData_FreeHeapBuffer(this); }
};
struct M78 {
    char d[0x30];
    __forceinline ~M78() { BShkbHkxDB_ProjectDBData_ClearEntryTable(this); }
};
struct MA8 {
    char d[0x28];
    __forceinline ~MA8() { BShkbHkxDB_ProjectDBData_ClearEntryTable(this); }
};
struct MD0 {
    char d[0x18];
    __forceinline ~MD0() { BSTArray_Destroy_83810(this); }
};
struct ME8 {
    char d[0x20];
    __forceinline ~ME8() { BSTArray_BSFixedString_dtor(this); }
};
struct M108 {
    char d[0x28];
    __forceinline ~M108() { BShkbHkxDB_ProjectDBData_ReleaseEntryArray(this); }
};
struct M130 {
    void* p130;
    void* p138;
    uint32_t u140;
    uint32_t u144;
    __forceinline ~M130() {
        if (p130) {
            BSTArrayHeapAllocator_Deallocate(&p130);
            u140 = 0;
        }
        BSTArrayBase_dtor_e0ca0(&u140);
        BSTArrayHeapAllocator_dtor(&p130);
    }
};
struct M148 {
    void* p;
    __forceinline ~M148() { sub_140bc6300(&p); }
};
struct RefPtr {
    RefObj* p;
    __forceinline ~RefPtr() {
        if (p)
            hkReferencedObject_RemoveReference(p);
        p = nullptr;
    }
};

struct ProjectDBData : DBDataBase {
    M28 m28;
    M40 m40;
    M58 m58;
    M78 m78;
    MA8 ma8;
    MD0 md0;
    ME8 me8;
    M108 m108;
    M130 m130;
    M148 m148;
    RefPtr m150;
    RefPtr m158;
    RefObj* m160;
    uint64_t m168;
    RefPtr m170;
    RefPtr m178;

    __forceinline ~ProjectDBData() {
        vftable = vtbl_141a06028;
        if (m160)
            hkReferencedObject_RemoveReference(m160);
    }

    static void operator delete(void* p, size_t n) {
        uint16_t sz = *(uint16_t*)&((hkReferencedObject*)p)->memSizeAndFlags;
        unsigned int size = (sz == 0xFFFF) ? (unsigned int)n : (unsigned int)sz;
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        void* alloc = tls->heap;
        ((void (*)(void*, void*, unsigned long long))(*(const hkMemoryAllocator_vtbl**)alloc)->blockFree)(alloc, p, size);
    }
};
}  // namespace

extern "C" void* sub_140bc6d70(ProjectDBData* self /* src: GUESS (high) */, unsigned int flags /* src: GUESS (medium) */) {
    self->ProjectDBData::~ProjectDBData();
    if (flags & 1) {  // bit 0: free the storage after destruction
        if (flags & 4) {  // bit 2: free through the sized allocator path
            crt_global_delete(self, 0x180);
        } else {
            ProjectDBData::operator delete(self, 0x180);
        }
    }
    return self;
}
