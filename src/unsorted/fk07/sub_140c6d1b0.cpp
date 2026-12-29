// name: `anonymous namespace'::Writer::writeClass  // src: FO4_PDB (`anonymous namespace'::Writer::writeClass, grow rv6 G1)
// sub_140c6d1b0: serializes a Havok hkClass hierarchy and its members into a stream/archive
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c6d1b0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c6d1b0_a1 {
    unsigned char _pad_0[0x40];
    unsigned int unk40;  // 40
};
static_assert(sizeof(Struct_140c6d1b0_a1) == 0x44, "Struct_140c6d1b0_a1 layout");
}

namespace {
// Struct_140c6d1b0_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c6d1b0_vtbl {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c6d1b0_vtbl) == 0x28, "Struct_140c6d1b0_vtbl layout");
}

namespace {
// Struct_140c6d1b0_p: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140c6d1b0_p {
    unsigned char _pad_0[0x8];
    long long unk08;                    // 08
    int unk10;                          // 10
    unsigned char _pad_14[0x4];
    long long unk18;  // 18
    unsigned char _pad_20[0x10];
};
static_assert(sizeof(Struct_140c6d1b0_p) == 0x30, "Struct_140c6d1b0_p layout");
}

// Opaque_140c6d1b0_pParent: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c6d1b0_pParent;

// Opaque_140c6d1b0_parentWrap: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c6d1b0_parentWrap;

// Opaque_140c6d1b0_sc: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c6d1b0_sc;

namespace {
// Struct_140c6d1b0_a2: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of hkDataClass, field names from there)
struct Struct_140c6d1b0_a2 {
    void* impl;  // 00
};
static_assert(sizeof(Struct_140c6d1b0_a2) == 0x8, "Struct_140c6d1b0_a2 layout");
}

struct Tab140ab5b10;

extern "C" void* DAT_1420bce00[];

extern "C" long long hkContainerTempAllocator_Allocator_bufAlloc(long long a1, long long a2);  // 140aa3b00
extern "C" __int64 hkContainerTempAllocator_Allocator_bufFree(__int64 a1, __int64 a2, unsigned int a3);  // 140aa3b30
extern "C" void* hkCachedHashMap_getWithDefault(void* a, void* b, void* c);  // 140ab5ab0
extern "C" void hkCachedHashMap_insert_b5b10(Tab140ab5b10* t, const char* key, void* val);
extern "C" long long hkOArchive_write8u(char* a1, char a2);  // 140ab7940
extern "C" char* hkDataClass_ctor(char* a, char* b);  // 140c5b3d0
extern "C" void hkDataClass_dtor(void* a);  // 140c5b3e0
extern "C" char* hkDataClass_getName(char* a);  // 140c5b400
extern "C" int sub_140c5b410(char* a);
extern "C" char* hkDataClass_getParent(char** a1, char* a2);  // 140c5b420
extern "C" int sub_140c5b490(char* a);
extern "C" long long hkDataClass_getAllDeclaredMemberInfo(void** a1, void** a2);  // 140c5b4c0
extern "C" __int64 Writer_writeInt(__int64 a1, __int64 a2);  // 140c6d4a0
extern "C" long long hkBinaryTagfileWriter_Writer_writeString(char* a1, long long a2, __int64 aw3);  // 140c6d840

namespace {
struct HkMemberInfo {
    const char* name;
    void* field8;
    int flags;
    int pad14;
    char* subClass;
    int extra;
    int pad24;
    void* field28;
};

struct HkArrayTemp {
    HkMemberInfo* data;
    int size;
    unsigned int capacityAndFlags;
};
}

extern "C" __int64 sub_140c6d1b0(char* writerState /* src: GUESS (low) */, Struct_140c6d1b0_a2* classDesc /* src: GUESS (low) */) {
    if (!classDesc->impl)
        return 0;

    char* name0 = hkDataClass_getName((char*)classDesc);
    __int64 found = (__int64)hkCachedHashMap_getWithDefault(writerState + 0x38, name0, (void*)(-1LL));
    if ((int)found < 0) {
        Opaque_140c6d1b0_parentWrap* parentWrap = 0;
        Opaque_140c6d1b0_pParent* pParent = (Opaque_140c6d1b0_pParent*)hkDataClass_getParent((char**)classDesc, (char*)&parentWrap);
        int parentIdx = sub_140c6d1b0(writerState, (Struct_140c6d1b0_a2*)pParent);
        hkDataClass_dtor(&parentWrap);

        char* name1 = hkDataClass_getName((char*)classDesc);
        found = (__int64)hkCachedHashMap_getWithDefault(writerState + 0x38, name1, (void*)(-1LL));
        if ((int)found == -1) {
            __int64 curIdx = ((Struct_140c6d1b0_a1*)writerState)->unk40;
            char* name2 = hkDataClass_getName((char*)classDesc);
            hkCachedHashMap_insert_b5b10((Tab140ab5b10*)(writerState + 0x38), name2, (void*)(intptr_t)(int)curIdx);

            int count = sub_140c5b490((char*)classDesc);
            ptrdiff_t count64 = count;
            int savedCount = count;
            int allocCount = count;

            HkArrayTemp arr;
            arr.data = 0;
            arr.size = 0;
            arr.capacityAndFlags = 0x80000000u;

            HkMemberInfo* mem = 0;
            if (count) {
                int reqBytes = 0x30 * count;
                Struct_140c6d1b0_vtbl* vtbl = (Struct_140c6d1b0_vtbl*)hkContainerTempAllocator_s_alloc[0];
                mem = (HkMemberInfo*)(*(void*(__fastcall**)(void*, int*))vtbl->unk18)(hkContainerTempAllocator_s_alloc, &reqBytes);
                allocCount = reqBytes / 0x30;
            }

            arr.data = mem;
            arr.size = count64;
            arr.capacityAndFlags = allocCount ? (unsigned int)allocCount : 0x80000000u;

            if (count64 > 0) {
                Struct_140c6d1b0_p* p = (Struct_140c6d1b0_p*)&mem->flags;
                for (s64 rem = count64; rem != 0; --rem) {
                    char* base = (char*)p - 0x10;
                    if (base != 0) {
                        *(__int64*)base = 0;
                        *(__int64*)((char*)p - 0x8) = 0;
                        *(int*)p = 0;
                        p->unk08 = 0;
                        p->unk10 = 0;
                        p->unk18 = 0;
                    }
                    ++p;
                }
            }

            hkDataClass_getAllDeclaredMemberInfo((void**)classDesc, (void**)&arr);
            hkOArchive_write8u(writerState, 4);
            char* name3 = hkDataClass_getName((char*)classDesc);
            hkBinaryTagfileWriter_Writer_writeString(writerState, (long long)name3, 0);
            int ver = sub_140c5b410((char*)classDesc);
            Writer_writeInt((__int64)writerState, ver);
            Writer_writeInt((__int64)writerState, parentIdx);
            Writer_writeInt((__int64)writerState, count64);

            if (count64 > 0) {
                ptrdiff_t idx = 0;
                ptrdiff_t off = 0;
                do {
                    HkMemberInfo* cur = (HkMemberInfo*)((char*)arr.data + off);
                    hkBinaryTagfileWriter_Writer_writeString(writerState, (long long)cur->name, 0);
                    Writer_writeInt((__int64)writerState, cur->flags);
                    if ((cur->flags & 0x20) != 0) {
                        Writer_writeInt((__int64)writerState, *(int*)((char*)arr.data + off + 0x20));
                    }
                    if ((unsigned int)((cur->flags & 0xF) - 8) <= 1u) {
                        if (cur->subClass) {
                            char* subWrap = 0;
                            hkDataClass_ctor((char*)&subWrap, cur->subClass);
                            char* subName = hkDataClass_getName((char*)&subWrap);
                            hkBinaryTagfileWriter_Writer_writeString(writerState, (long long)subName, 0);
                            hkDataClass_dtor(&subWrap);
                        } else {
                            hkOArchive_write8u(writerState, 3);
                        }
                    }
                    off += 0x30;
                    ++idx;
                } while (idx < savedCount);
            }

            if (savedCount > 0) {
                ptrdiff_t i = 0;
                __int64 off = 0;
                do {
                    Opaque_140c6d1b0_sc* sc = (Opaque_140c6d1b0_sc*)*(char**)((char*)arr.data + off + 0x18);
                    if (sc) {
                        char* subWrap = 0;
                        hkDataClass_ctor((char*)&subWrap, (char*)sc);
                        sub_140c6d1b0(writerState, (Struct_140c6d1b0_a2*)(&subWrap));
                        hkDataClass_dtor(&subWrap);
                    }
                    ++i;
                    off += 0x30;
                } while (i < savedCount);
            }

            arr.size = 0;
            if ((int)arr.capacityAndFlags >= 0) {
                Struct_140c6d1b0_vtbl* vtbl = (Struct_140c6d1b0_vtbl*)hkContainerTempAllocator_s_alloc[0];
                (*(void(__fastcall**)(void*, void*, unsigned int))vtbl->unk20)(
                    hkContainerTempAllocator_s_alloc,
                    arr.data,
                    0x30u * (arr.capacityAndFlags & 0x3FFFFFFFu));
            }
            return curIdx;
        }
    }
    return found;
}
