// name: GArray<Mesh>::Resize_140e67fd0  // src: GUESS (confidence: low) (elements of 98 bytes with a GFxVertexArray and two pairs that belong to a renderer)
// Changes the number of meshes in an array; new ones are empty.
#include "gfx_array.h"
#include "gfx_vertex_array.h"

namespace {
struct Mesh {
    int unk00;                          // 00
    unsigned unk04;                     // 04
    void* unk08[8];                     // 08
    void* unk48;                        // 48
    float unk50;                        // 50
    bool unk54[5];                      // 54
    char unk59[3];                      // 59
    int unk5C[2];                       // 5C
    unsigned unk64;                     // 64
    gfx::VertexArray vertices;          // 68
    void* unk88[2];                     // 88
};
static_assert(sizeof(Mesh) == 0x98 && offsetof(Mesh, unk5C) == 0x5C && offsetof(Mesh, vertices) == 0x68, "layout");
}  // namespace

extern "C" void GArray_GFxMesh_DestructArray(Mesh* first, size_t count);  // 140e65320: the destructors, from the last one on
extern "C" void GArrayDataBase_GFxMesh_Reserve(gfx::ArrayData* array, void* heapOwner, size_t capacity);  // 140e67cd0: Reserve
extern "C" void GFxVertexArray_ctor_86aa0(gfx::VertexArray* self, GMemoryHeap* heap, unsigned unk, unsigned unk2);  // 140e86aa0: GFxVertexArray's constructor

static __forceinline void InitMesh(Mesh* mesh) {
    for (void*& member : mesh->unk08)
        member = nullptr;
    GFxVertexArray_ctor_86aa0(&mesh->vertices, nullptr, 0, 0);
    mesh->unk88[0] = mesh->unk88[1] = nullptr;
    mesh->unk00 = -1;
    mesh->unk48 = nullptr;
    mesh->unk50 = -4.0f;
    for (bool& flag : mesh->unk54)
        flag = false;
    mesh->unk5C[0] = mesh->unk5C[1] = 0;
}

extern "C" void sub_140e67fd0(gfx::ArrayData* array, size_t size) {
    const size_t oldSize = array->size;
    if (size < oldSize)
        GArray_GFxMesh_DestructArray((Mesh*)array->items + size, oldSize - size);
    gfx::ResizeArrayAndConstruct<Mesh>(array, array, size, GArrayDataBase_GFxMesh_Reserve, InitMesh);
}
