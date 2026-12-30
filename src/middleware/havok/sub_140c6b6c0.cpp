// name: `anonymous namespace'::Writer::_writeMembersCommon  // src: LE_MAP (?_writeMembersCommon@Writer@?A0x2b836a43@@QAEXABVhkDataObject@@ABUObjectDetails@12@@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (name key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c6b6c0: builds a flagged record array from a2 (source), updates a1, then releases both temp arrays.
#include "types/hkDataObject.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c6b6c0_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c6b6c0_data_el {
    unsigned char memberInfo[0x30];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140c6b6c0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c6b6c0_p {
    unsigned char _pad_0[0x8];
    long long unk08;                    // 08
    int unk10;                          // 10
    unsigned char _pad_14[0x4];
    long long unk18;                    // 18
    int unk20;                          // 20
    unsigned char _pad_24[0x4];
    long long unk28;  // 28
};
static_assert(sizeof(Struct_140c6b6c0_p) == 0x30, "Struct_140c6b6c0_p layout");
}

namespace {
// Struct_140c6b6c0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c6b6c0_a1 {
    unsigned char _pad_0[0x68];
    long long flagsBuffer;  // 68  src: GUESS (low)
};
static_assert(sizeof(Struct_140c6b6c0_a1) == 0x70, "Struct_140c6b6c0_a1 layout");
}

namespace {
// Struct_140c6b6c0_details: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c6b6c0_details {
    unsigned char _pad_0[0x10];
    int flagsOffset;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140c6b6c0_details) == 0x14, "Struct_140c6b6c0_details layout");
}
extern "C" char DAT_1420bce00[];
extern "C" __int64 hkContainerTempAllocator_Allocator_bufFree(__int64 a1, __int64 buffer, unsigned int a3);  // 140aa3b30
extern "C" void hkDataObject_getClass(void* a, char* b);  // 140c5ae00
extern "C" void Writer_MemberWriteFlags_fromBytes(char* a, char* b, unsigned c);  // 140c6bc60
extern "C" void hkDataClass_dtor();  // 140c5b3e0
extern "C" void hkDataClass_getNumMembers(char* a);  // 140c5b530
extern "C" void Writer_MemberWriteFlags_ctor(char* a, int b);  // 140c6a9d0
extern "C" void hkOArchive_writeRaw(char* a);  // 140ab7e30
extern "C" void hkDataClass_getAllMemberInfo(char* a, char* b);  // 140c5b560
extern "C" void hkDataObject_at_5ad80(void* a, char* b, char* c);  // 140c5ad80
extern "C" void Writer_writeBinaryValue(char* a, char* b, char* c);  // 140c6cf30

namespace {
struct Vec {
    char* data;
    int count;
    int cap;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140c6b6c0(Struct_140c6b6c0_a1* self /* src: GUESS (medium) */, hkDataObject* obj /* src: FO4_PDB */ /* name src: FO4_PDB */, Struct_140c6b6c0_details* details /* name src: FO4_PDB */) {
    Vec a;
    Vec b;
    char memberValue[16];
    __int64 classHandle;
    int allocBytes;

    hkDataObject_getClass(obj, (char*)&classHandle);
    int n = ((int (*)(char*))hkDataClass_getNumMembers)((char*)&classHandle);
    Writer_MemberWriteFlags_ctor((char*)&a, n);

    __int64 bitFieldStart = self->flagsBuffer + details->flagsOffset;
    int bitBytes = ((a.count + 7) & ~7) / 8;
    ((void (*)(char*, char*, int))hkOArchive_writeRaw)((char*)self, (char*)bitFieldStart, bitBytes);
    Writer_MemberWriteFlags_fromBytes((char*)&a, (char*)bitFieldStart, bitBytes);

    b.cap = 0x80000000;
    b.data = 0;
    b.count = 0;
    int curN = n;
    char* data;
    if (n) {
        allocBytes = 0x30 * n;
        data = (char*)((hkMemoryAllocator*)hkContainerTempAllocator_s_alloc)->bufAlloc(&allocBytes);
        curN = allocBytes / 0x30;
    } else {
        data = 0;
    }
    b.data = data;
    b.count = n;
    b.cap = curN ? curN : (int)0x80000000;

    if (n > 0) {
        Struct_140c6b6c0_p* p = (Struct_140c6b6c0_p*)data;
        int i = n;
        do {
            if (p) {
                *(__int64*)p = 0;
                p->unk08 = 0;
                p->unk10 = 0;
                p->unk18 = 0;
                p->unk20 = 0;
                p->unk28 = 0;
            }
            ++p;
            --i;
        } while (i);
    }

    hkDataClass_getAllMemberInfo((char*)&classHandle, (char*)&b);

    if (n > 0) {
        __int64 i = 0;
        do {
            char* member = (char*)&((Struct_140c6b6c0_data_el*)b.data)[i];
            if (a.data[i]) {
                hkDataObject_at_5ad80(obj, memberValue, *(char**)member);
                Writer_writeBinaryValue((char*)self, memberValue, member);
            }
            ++i;
        } while (i < n);
    }

    b.count = 0;
    if (b.cap >= 0)
        ((hkMemoryAllocator*)hkContainerTempAllocator_s_alloc)->bufFree(b.data, (unsigned)(b.cap & 0x3fffffff) * 0x30u);

    b.data = 0;
    b.cap = 0x80000000;
    a.count = 0;
    if (a.cap >= 0)
        ((hkMemoryAllocator*)hkContainerTempAllocator_s_alloc)->bufFree(a.data, (unsigned)(a.cap & 0x3fffffff));

    a.data = 0;
    a.cap = 0x80000000;
    ((void (*)(char*))hkDataClass_dtor)((char*)&classHandle);
}
