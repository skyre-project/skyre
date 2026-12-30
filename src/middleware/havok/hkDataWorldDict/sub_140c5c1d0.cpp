// name: hkDataWorldDict::copyClassFromWorld  // src: HAVOK_SDK (vtable slot 0x16 of hkDataWorldDict, declared by hkDataWorld: hkDataClassImpl* copyClassFromWorld(const char* name, hkDataWorld* worldFrom))
// sub_140c5c1d0: clones/copies an object and its 0x30-byte child entries between containers
#include "types/hkDataWorld.h"
#include "types/hkDataClassImpl.h"
#include "types/hkDataWorldDict.h"
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_140c5c1d0_DAT_1420bce00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c5c1d0_DAT_1420bce00 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c5c1d0_DAT_1420bce00) == 0x28, "Struct_140c5c1d0_DAT_1420bce00 layout");
}

namespace {
// Struct_140c5c1d0_DAT_1420bce08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c5c1d0_DAT_1420bce08 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c5c1d0_DAT_1420bce08) == 0x28, "Struct_140c5c1d0_DAT_1420bce08 layout");
}

namespace {
struct ArrData {
    void* data;
    int size;
    unsigned int cap;
};

struct Item30 {
    uint64_t f0;
    uint64_t f8;
    uint32_t f10;
    uint64_t f18;
    uint32_t f20;
    uint64_t f28;
};

struct Desc24 {
    void* f0;
    int f8;
    void* f10;
};
}

extern "C" void* DAT_1420bce00;
extern "C" void* DAT_1420bce08;

extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" char* hkDataClass_ctor(char* a, char* b);  // 140c5b3d0
extern "C" void hkDataClass_dtor(void* a);  // 140c5b3e0
extern "C" bool hkDataClass_isNull(void* a);  // 140c5b3f0
extern "C" void* hkDataClass_getName(char* a);  // 140c5b400
extern "C" int sub_140c5b410(char* a);
extern "C" char* hkDataClass_getParent(char** self, char* parentOut);  // 140c5b420
extern "C" int sub_140c5b490(char* a);
extern "C" long long hkDataClass_getAllDeclaredMemberInfo(void** self, void** minfos);  // 140c5b4c0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" hkDataClassImpl* /* src: FO4_PDB */ sub_140c5c1d0(hkDataWorldDict* self /* src: GUESS (medium) */, void* className /* src: GUESS (medium) */, hkDataWorld* sourceWorld /* src: LE_MAP */) {
    hkDataClassImpl* res = self->findClass((const char*)className);
    if (res)
        return res;

    hkDataClassImpl* sourceClass = sourceWorld->findClass((const char*)className);
    char* sourceHandle;
    hkDataClass_ctor((char*)&sourceHandle, (char*)sourceClass);

    ArrData v29;
    v29.cap = 0x80000000;
    v29.data = nullptr;
    v29.size = 0;

    Desc24 classDesc;
    classDesc.f0 = hkDataClass_getName((char*)&sourceHandle);
    classDesc.f8 = sub_140c5b410((char*)&sourceHandle);

    char* parentHandle;
    hkDataClass_getParent(&sourceHandle, (char*)&parentHandle);

    hkDataClassImpl* createdClass;
    if (hkDataClass_isNull(&parentHandle)) {
        classDesc.f10 = nullptr;
    } else {
        classDesc.f10 = hkDataClass_getName((char*)&parentHandle);
        createdClass = self->findClass((const char*)classDesc.f0);
        if (createdClass)
            goto cleanup;
    }

    createdClass = self->newClass(&classDesc);
    {
        int count = sub_140c5b490((char*)&sourceHandle);
        ArrData memberInfos;
        memberInfos.data = nullptr;
        intptr_t n = count;
        memberInfos.size = 0;
        memberInfos.cap = 0x80000000;
        Item30* mem;
        int allocCount;
        if (count) {
            int bytes = count * 0x30;
            mem = (*(Item30 * (**)(void*, int*))((Struct_140c5c1d0_DAT_1420bce00*)hkContainerTempAllocator_s_alloc)->unk18)(&hkContainerTempAllocator_s_alloc, &bytes);
            allocCount = bytes / 0x30;
        } else {
            mem = nullptr;
            allocCount = count;
        }
        memberInfos.data = mem;
        unsigned int cap = 0x80000000;
        memberInfos.size = n;
        if (allocCount)
            cap = allocCount;
        intptr_t rem = n;
        memberInfos.cap = cap;
        if ((int)n > 0) {
            Item30* p = mem;
            do {
                if (p) {
                    p->f0 = 0;
                    p->f8 = 0;
                    p->f10 = 0;
                    p->f18 = 0;
                    p->f20 = 0;
                    p->f28 = 0;
                }
                ++p;
                --rem;
            } while (rem);
        }

        hkDataClass_getAllDeclaredMemberInfo((void**)&sourceHandle, (void**)&memberInfos);

        int curCap = v29.cap & 0x3FFFFFFF;
        int req = memberInfos.size;
        if (curCap < req) {
            int dbl = curCap * 2;
            if (req < dbl)
                req = dbl;
            hkArrayUtil_reserve((void***)&hkContainerHeapAllocator_s_alloc, &v29, req, 0x20);
        }

        char* classHandle;
        hkDataClass_ctor((char*)&classHandle, (char*)createdClass);
        int i = 0;
        if (memberInfos.size > 0) {
            intptr_t off = 0;
            do {
                Item30* item = (Item30*)((char*)memberInfos.data + off);
                void* subObj = (void*)item->f18;
                void* memberClass = nullptr;
                if (subObj) {
                    memberClass = (*(void* (**)(void*))(*(char**)subObj + 0x10))(subObj);
                    self->copyClassFromWorld((const char*)memberClass, sourceWorld);
                }
                self->addClassMember((hkDataClass*)&classHandle, (const char*)item->f0, item->f10, (const char*)memberClass, item->f20, 0);
                ++i;
                off += 0x30;
            } while (i < memberInfos.size);
        }

        hkDataClass_dtor(&classHandle);
        memberInfos.size = 0;
        if ((int)memberInfos.cap >= 0) {
            (*(void (**)(void*, void*, unsigned int))((Struct_140c5c1d0_DAT_1420bce00*)hkContainerTempAllocator_s_alloc)->unk20)(
                &hkContainerTempAllocator_s_alloc, memberInfos.data, (memberInfos.cap & 0x3FFFFFFFu) * 0x30u);
        }
        memberInfos.data = nullptr;
        memberInfos.cap = 0x80000000;
    }

cleanup:
    hkDataClass_dtor(&parentHandle);
    v29.size = 0;
    if ((int)v29.cap >= 0) {
        (*(void (**)(void*, void*, unsigned int))((Struct_140c5c1d0_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->unk20)(
            &hkContainerHeapAllocator_s_alloc, v29.data, (v29.cap & 0x3FFFFFFFu) * 0x20u);
    }
    v29.data = nullptr;
    v29.cap = 0x80000000;
    hkDataClass_dtor(&sourceHandle);
    return createdClass;
}
