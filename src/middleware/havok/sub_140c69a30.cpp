// name: `anonymous namespace'::Reader::readClass  // src: GUESS (confidence: low) (the closest library function by callees, constants and strings (score 0.400))
// Reconstruct sub_140c69a30: deserialize type/class descriptor and register in table at +0x38
#include "types/Struct_140c68730.h"
#include <stdint.h>
#include "global_names.h"  // global names

struct ArrData {
    void* data;
    int size;
    int capAndFlags;
};

// hkfix: the VALUE of DAT_1420bce08 (the allocator object's first qword) is its vtable; free = [vtable+0x20].
// The old *(uintptr_t*)DAT_1420bce08 + 0x20 dereferenced the vtable once more and called through code bytes.
extern "C" void* DAT_1420bce08;
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" unsigned int ReadPackedInt(char* self);  // 140c68470
extern "C" unsigned int hkBinaryTagfileReader_ReadPackedInt32(char* archive);  // 140c685d0
extern "C" void* Reader_readString(char* reader);  // 140c6a500

namespace {
struct MemberDesc {
    void* name;
    int flags;
    int offset;
    void* typeName;
    void* pad;
};

struct ClassDesc {
    void* name;
    int version;
    int pad;
    void* parent;
    ArrData members;
};
}

extern "C" unsigned int sub_140c69a30(Struct_140c68730* reader /* src: GUESS (medium) */) {
    ClassDesc desc;
    desc.members.data = nullptr;
    desc.members.size = 0;
    desc.members.capAndFlags = 0x80000000;

    desc.name = Reader_readString((char*)reader);
    desc.version = ReadPackedInt((char*)reader);

    void* ctx = reader->objectFactory;
    long long dummy;  // home-slot out param (rsp+0x70), 8 bytes
    int* check = (*(int*(__fastcall**)(void*, long long*))(*(uintptr_t*)ctx + 0x30))(ctx, &dummy);

    unsigned int result;
    if (*check == 0) {
        result = 1;
    } else {
        int parentIdx = ReadPackedInt((char*)reader);
        void* parentObj;
        if (parentIdx >= 0 && (parentObj = ((void**)reader->dataClasses)[parentIdx]) != nullptr) {
            desc.parent = (*(void*(__fastcall**)(void*))(*(uintptr_t*)parentObj + 0x10))(parentObj);
        } else {
            desc.parent = nullptr;
        }

        int numMembers = ReadPackedInt((char*)reader);
        int curCap = desc.members.capAndFlags & 0x3FFFFFFF;
        if (curCap < numMembers) {
            int newCap = curCap * 2;
            int reqCap = numMembers;
            if (numMembers < newCap) {
                reqCap = newCap;
            }
            hkArrayUtil_reserve((void***)&hkContainerHeapAllocator_s_alloc, &desc.members, reqCap, 0x20);
        }
        desc.members.size = numMembers;

        int i = 0;
        if (numMembers > 0) {
            intptr_t offset = 0;
            do {
                MemberDesc* m = (MemberDesc*)((char*)desc.members.data + offset);
                m->name = Reader_readString((char*)reader);
                int f = hkBinaryTagfileReader_ReadPackedInt32((char*)reader);
                m->flags = f;
                m->offset = (f & 0x20) ? (int)ReadPackedInt((char*)reader) : 0;

                void* tname;
                if ((unsigned int)((m->flags & 0xF) - 8) <= 1) {
                    tname = Reader_readString((char*)reader);
                } else {
                    tname = nullptr;
                }
                m->typeName = tname;
                if (tname) {
                    void* c = reader->objectFactory;
                    (*(void(__fastcall**)(void*, void*))(*(uintptr_t*)c + 0x48))(c, tname);
                }
                ++i;
                offset += 0x20;
            } while (i < desc.members.size);
        }

        void* c = reader->objectFactory;
        void* created = (*(void*(__fastcall**)(void*, ClassDesc*))(*(uintptr_t*)c + 0x18))(c, &desc);

        ArrData* arr = (ArrData*)&reader->dataClasses;
        if (arr->size == (arr->capAndFlags & 0x3FFFFFFF)) {
            hkArrayUtil_reserveMore((void***)&hkContainerHeapAllocator_s_alloc, arr, 8);
        }
        ((void**)arr->data)[arr->size++] = created;
        result = 0;
    }

    desc.members.size = 0;
    if (desc.members.capAndFlags >= 0) {
        (*(void(__fastcall**)(void*, void*, unsigned int))((uintptr_t)hkContainerHeapAllocator_s_alloc + 0x20))(
            &hkContainerHeapAllocator_s_alloc,
            desc.members.data,
            (desc.members.capAndFlags & 0x3FFFFFFF) << 5);
    }
    return result;
}
