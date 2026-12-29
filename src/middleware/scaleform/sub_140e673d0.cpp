// name: GFx_ReadMeshSet_140e673d0  // src: GUESS (confidence: low) (reads the arrays of meshes and strips whose sizes Mesh and Strip have)
// Reads the meshes of a shape from a file.
#include "gfx_array.h"
#include "gfx_file.h"

namespace {
struct Mesh {
    unsigned unk00;                     // 00
    char unk04[4];                      // 04
    gfx::ArrayData indices;             // 08  unsigned short
    char unk20[0x78];                   // 20
};
static_assert(sizeof(Mesh) == 0x98, "layout");

struct Strip {  // src: GUESS (confidence: low)
    unsigned unk00;                     // 00
    unsigned unk04;                     // 04
    unsigned unk08;                     // 08
    unsigned unk0C;                     // 0C
    unsigned unk10;                     // 10
};
static_assert(sizeof(Strip) == 0x14, "layout");

struct MeshSet {
    char unk00[8];                      // 00
    float unk08;                        // 08
    char unk0C[0x14];                   // 0C
    gfx::ArrayData unk20;               // 20  its contents are not in the file
    gfx::ArrayData meshes;              // 38  Mesh
    char unk50[0x30];                   // 50
    gfx::ArrayData strips;              // 80  Strip
};
static_assert(offsetof(MeshSet, meshes) == 0x38 && offsetof(MeshSet, strips) == 0x80, "layout");
}  // namespace

extern "C" void GArrayDataBase_GFxMeshSet_MeshSubShape_Resize(gfx::ArrayData* array, size_t size);  // 140e680f0: Resize
extern "C" void sub_140e67fd0(gfx::ArrayData* array, size_t size);  // Resize, for meshes
extern "C" void GArrayData_Resize_67f50(gfx::ArrayData* array, size_t size);  // 140e67f50: Resize, for indices
extern "C" void GArrayDataBase_GFxMeshSet_MeshSubShape_Reserve_67c30(gfx::ArrayData* array, void* heapOwner, size_t capacity);  // 140e67c30: Reserve, for strips

extern "C" void sub_140e673d0(MeshSet* self, gfx::File* file) {
    self->unk08 = file->ReadFloat();
    GArrayDataBase_GFxMeshSet_MeshSubShape_Resize(&self->unk20, file->ReadUInt32());

    const unsigned numMeshes = file->ReadUInt32();
    sub_140e67fd0(&self->meshes, numMeshes);
    for (unsigned i = 0; i < numMeshes; ++i) {
        Mesh* mesh = (Mesh*)self->meshes.items + i;
        mesh->unk00 = file->ReadUInt32();
        const int numIndices = (int)file->ReadUInt32();
        GArrayData_Resize_67f50(&mesh->indices, (size_t)(long long)numIndices);
        for (int k = 0; k < numIndices; ++k) {
            const unsigned short index = file->ReadUInt16();
            ((unsigned short*)mesh->indices.items)[k] = index;
        }
    }

    const unsigned numStrips = file->ReadUInt32();
    gfx::ResizeArrayAndConstruct<Strip>(&self->strips, &self->strips, numStrips, GArrayDataBase_GFxMeshSet_MeshSubShape_Reserve_67c30, [](Strip* strip) {
        strip->unk00 = strip->unk04 = strip->unk08 = strip->unk0C = 0;
    });
    for (unsigned i = 0; i < numStrips; ++i) {
        const unsigned first = file->ReadUInt32();
        ((Strip*)self->strips.items)[i].unk00 = first;
        const unsigned second = file->ReadUInt32();
        ((Strip*)self->strips.items)[i].unk04 = second;
    }
}
