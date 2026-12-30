// name: BShkbUtils::SetResourceIDs  // src: FO4_PDB (order: between 140bdedd0 and 140bdfe80; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 713, here 575)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140bdf110: resolves paths from an asset record and populates 12-byte entries in an output array.
#include "types/hkbCharacterStringData.h"
#include "types/hkbProjectStringData.h"
#include "types/hkbProjectData.h"
#include "types/hkbCharacter.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140bdf110_unk00_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bdf110_unk00_el {
    unsigned char resourceId[0x20];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_140bdf110_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bdf110_dst {
    unsigned int x;                 // 00  src: GUESS (medium)
    unsigned int y;                 // 04  src: GUESS (medium)
    unsigned int z;                 // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bdf110_dst) == 0xC, "Struct_140bdf110_dst layout");
}

namespace {
// Struct_140bdf110_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bdf110_v4 {
    unsigned char _pad_0[0x40];
    char* setupData;  // 40  src: GUESS (medium)
    unsigned char _pad_48[0x50];
    char* stringData;  // 98  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bdf110_v4) == 0xA0, "Struct_140bdf110_v4 layout");
}

namespace {
// Struct_140bdf110_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bdf110_a3 {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140bdf110_a3) == 0x18, "Struct_140bdf110_a3 layout");
}

namespace {
// Struct_140bdf110_v5: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bdf110_v5 {
    unsigned char _pad_0[0x30];
    void* unk30;                        // 30
    int unk38;                          // 38
    unsigned char _pad_3C[0x4];
    void* unk40;                        // 40
    unsigned int unk48;                 // 48
    unsigned char _pad_4C[0x4];
};
static_assert(sizeof(Struct_140bdf110_v5) == 0x50, "Struct_140bdf110_v5 layout");
}

extern "C" void* BShkbHkxDB_NameContext_ctor(char* self, void* name);  // 140bc4f00
extern "C" bool BShkbUtils_BuildResourcePath(const char* dirPath, const void* src, char* outPath);  // 140ec0e50
extern "C" bool BSResource_NormalizePath(const char* src, char* dst, char flag);  // 140ec1280
extern "C" void* BSResource_ID_ctor(long long* self, const void* arg);  // 140ed3e80

extern "C" char DAT_141b58020;

namespace {

struct PathBuf {
    char buf[0x108];
    char* str;
    unsigned short len;
    unsigned short cap;
    unsigned int pad;

    __forceinline PathBuf() : str(nullptr), len(0), cap(0) {}
    __forceinline ~PathBuf() {}
};

struct Vec3 {
    unsigned int x;
    unsigned int y;
    unsigned int z;
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140bdf110(const char* object /* src: GUESS (low) */, hkbCharacter* character, Struct_140bdf110_a3* animationIds /* src: GUESS (medium) */) {
    Struct_140bdf110_v4* unk40 = (Struct_140bdf110_v4*)*(char**)&character->setup;
    hkbCharacterStringData* unk98;
    if (unk40 && (unk40 = (Struct_140bdf110_v4*)unk40->setupData) != nullptr)
        unk98 = (hkbCharacterStringData*)unk40->stringData;
    else
        unk98 = nullptr;

    hkbProjectData* projectData = character->projectData;
    hkbProjectStringData* projectStringData = (hkbProjectStringData*)(projectData ? (char*)projectData->stringData : nullptr);

    if (unk98 && projectStringData) {
        PathBuf path1;
        BShkbUtils_BuildResourcePath(object, (const void*)((uintptr_t)projectStringData->animationPath._data & ~1ULL), path1.buf);
        int size = unk98->animationNames.size;
        if (size >= 0) {
            unsigned int v4_dw = unk98->animationFilenames.size;
            if (!v4_dw || animationIds->count == v4_dw) {
                unsigned int count = animationIds->count;
                if (count == (unsigned int)size && count != 0) {
                    unsigned int i = 0;
                    do {
                        PathBuf path2;
                        uintptr_t offset = 8ULL * (int)i;
                        uintptr_t animationName = *(uintptr_t*)((char*)unk98->animationNames.data + offset) & ~1ULL;
                        const char* projectPath;
                        if (animationName) {
                            projectPath = path1.str ? path1.str : &str_Empty_19;
                        } else {
                            if (!unk98->animationFilenames.size)
                                goto use_default;
                            projectPath = path1.str ? path1.str : &str_Empty_19;
                            animationName = *(uintptr_t*)((char*)unk98->animationFilenames.data + offset) & ~1ULL;
                        }
                        BShkbUtils_BuildResourcePath(projectPath, (const void*)animationName, path2.buf);
                        {
                            const char* text = path2.str;
                            if (!text) {
                            use_default:
                                text = &str_Empty_19;
                            }
                            BSResource_NormalizePath(text, path2.buf, 1);
                        }
                        {
                            char* text = path2.str;
                            unsigned short len1 = path2.len;
                            uintptr_t position;
                            if (len1 == 0xFFFF) {
                                position = ~0ULL;
                                do {
                                    ++position;
                                } while (text[position]);
                            } else {
                                position = len1;
                            }
                            unsigned int idx = (unsigned int)position - 1;
                            if (text) {
                                uintptr_t nameLength;
                                if (len1 == 0xFFFF) {
                                    nameLength = ~0ULL;
                                    do {
                                        ++nameLength;
                                    } while (text[nameLength]);
                                } else {
                                    nameLength = len1;
                                }
                                if (idx < (unsigned int)nameLength) {
                                    text[idx] = 'x';
                                    text = path2.str;
                                }
                            }
                            if (!text)
                                text = &str_Empty_19;

                            struct {
                                char buf[0x108];
                                const void* path;
                            } nameContext;  // one object: sub_140bc4f00 stores +0x108
                            BShkbHkxDB_NameContext_ctor(nameContext.buf, text);
                            char* unk00 = (char*)animationIds->entries;
                            long long idStorage[3];
                            Vec3* id = (Vec3*)BSResource_ID_ctor(idStorage, nameContext.path);
                            Struct_140bdf110_dst* dst = (Struct_140bdf110_dst*)&((Struct_140bdf110_unk00_el*)unk00)[i];
                            dst->z = id->z;
                            unsigned long long xy = ((unsigned long long)id->y << 32) | id->x;
                            dst->x = xy;
                            dst->y = xy >> 32;
                        }
                        ++i;
                    } while (i < animationIds->count);
                }
            }
        }
    }
}
