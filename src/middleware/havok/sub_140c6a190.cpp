// name: `anonymous namespace'::Reader::readObjectTree  // src: FO4_PDB (`anonymous namespace'::Reader::readObjectTree, string sim 0.86)
// sub_140c6a190: hkBinaryTagfileReader tagfile header and section reader loop
#include "types/hkError.h"
#include "types/Struct_140c68730.h"
#include <stdint.h>
#include "types/Struct_140aaf000.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c6a190_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c6a190_a1 {
    unsigned char _pad_0[0x8];
    unsigned char archive[0x40];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char stringPool[0x8];           // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c6a190_a1) == 0x50, "Struct_140c6a190_a1 layout");
}

namespace {
// Struct_140c6a190_unk60: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c6a190_unk60 {
    unsigned char _pad_0[0x8];
    char* rootObject;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140c6a190_unk60) == 0x10, "Struct_140c6a190_unk60 layout");
}

namespace {
struct ArrData {
    void** data;
    int size;
    int capAndFlags;
};
}

extern "C" char DAT_1419bfc31[];
extern "C" void** DAT_1420bce08;
extern "C" void* DAT_1420c8c30;
extern "C" void* DAT_14325a898;

extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" void** hkErrStream_ctor(void** self, char* buf, int size);  // 140aa6e90
extern "C" void hkOstream_dtor_aeed0(void** self);  // 140aaeed0
extern "C" void* hkOstream_write_char_const(char* self, const char* str);  // 140aaf000
extern "C" Struct_140aaf000* hkOstream_write_int(char* self, unsigned arg);  // 140aaf0d0
extern "C" char* hkRefPtr_ctor(char* a, char* b);  // 140c5a8f0
extern "C" char* hkDataObject_ctor_5a910(char* a, char* b);  // 140c5a910
extern "C" void hkRefPtr_Release(char* a);  // 140c5aa10
extern "C" unsigned int ReadPackedInt(char* self);  // 140c68470
extern "C" unsigned int hkBinaryTagfileReader_ReadPackedInt(char* self);  // 140c68520
extern "C" void hkArrayBase_char_append(void* self, void*** alloc, void* src, int count);  // 140c68d50
extern "C" int sub_140c69a30(Struct_140c68730* reader);
extern "C" void* hkBinaryTagfileReader_Reader_readObjectTopLevel(Struct_140c68730* self, char* objectOut, int tagType, char* className);  // 140c69c20
extern "C" void hkIArchive_readArrayGeneric(char* self, unsigned char* p, int size, unsigned count);  // 140cc05c0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_140c6a190(Struct_140c68730* reader /* src: GUESS (medium) */, char* outRef /* src: GUESS (medium) */) {
    void* errStream[4];
    char buf[512];
    union {
        unsigned int magic1;
        char refBuf[8];
    } u1;
    unsigned int magic2;

    hkIArchive_readArrayGeneric((char*)((Struct_140c6a190_a1*)reader)->archive, (unsigned char*)&u1, 4, 1);
    hkIArchive_readArrayGeneric((char*)((Struct_140c6a190_a1*)reader)->archive, (unsigned char*)&magic2, 4, 1);
    if (u1.magic1 != 0xCAB00D1Eu || magic2 != 0xD011FACEu) {
        hkErrStream_ctor(errStream, buf, 0x200);
        hkOstream_write_char_const((char*)errStream, "This does not look like a binary tagfile (magic number mismatch)");
        ((hkError*)hkSingleton_hkError_s_instance)->message(1, 0x2AB6036Fu, buf, "Tagfile\\Binary\\hkBinaryTagfileReader.cpp", 0x20A);
        hkOstream_dtor_aeed0(errStream);
        hkRefPtr_ctor(outRef, 0);
        return outRef;
    }

    int tag = hkBinaryTagfileReader_ReadPackedInt((char*)reader);
    if (tag == -1) {
        hkRefPtr_ctor(outRef, 0);
        return outRef;
    }

    char* res = 0;
    for (;;) {
        switch (tag) {
        case 1: {
            unsigned int ver = ReadPackedInt((char*)reader);
            reader->version = ver;
            if (ver == 0) {
                break;
            }
            if (ver == 1) {
                if (ReadPackedInt((char*)reader) != 1) {
                    goto DONE;
                }
                ArrData* arr48 = (ArrData*)((Struct_140c6a190_a1*)reader)->stringPool;
                arr48->size = 0;
                if (arr48->size == (arr48->capAndFlags & 0x3FFFFFFF)) {
                    hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, arr48, 8);
                }
                arr48->data[arr48->size++] = str_Empty_21;
                if (arr48->size == (arr48->capAndFlags & 0x3FFFFFFF)) {
                    hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, arr48, 8);
                }
                arr48->data[arr48->size++] = 0;
                hkArrayBase_char_append(arr48, &hkContainerHeapAllocator_s_alloc, &DAT_1420c8c30, 0x6D8);
                reader->unk58 = 0x6DA;
                break;
            }
            if (ver - 2 <= 1) {
                ArrData* arr60 = (ArrData*)&reader->dataObjects;
                if (arr60->size == (arr60->capAndFlags & 0x3FFFFFFF)) {
                    hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, arr60, 8);
                }
                arr60->data[arr60->size++] = 0;
                break;
            }
            hkErrStream_ctor(errStream, buf, 0x200);
            void* s = hkOstream_write_char_const((char*)errStream, "Unrecognised tagfile version ");
            hkOstream_write_int((char*)s, reader->version);
            ((hkError*)hkSingleton_hkError_s_instance)->message(1, 0x2AB6036Fu, buf, "Tagfile\\Binary\\hkBinaryTagfileReader.cpp", 0x239);
            hkOstream_dtor_aeed0(errStream);
            hkRefPtr_ctor(outRef, 0);
            return outRef;
        }
        case 2:
            if (sub_140c69a30(reader) == 1) {
                goto DONE;
            }
            break;
        case 3:
        case 4:
        case 6:
            hkBinaryTagfileReader_Reader_readObjectTopLevel(reader, u1.refBuf, tag, 0);
            if (reader->version < 2) {
                hkDataObject_ctor_5a910(outRef, u1.refBuf);
                hkRefPtr_Release(u1.refBuf);
                return outRef;
            }
            hkRefPtr_Release(u1.refBuf);
            break;
        case 7:
            res = ((Struct_140c6a190_unk60*)reader->dataObjects)->rootObject;
            goto DONE;
        default:
            goto DONE;
        }

        tag = hkBinaryTagfileReader_ReadPackedInt((char*)reader);
        if (tag == -1) {
            break;
        }
    }

DONE:
    hkRefPtr_ctor(outRef, res);
    return outRef;
}
