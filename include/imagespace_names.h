// imagespace_names.h -- the constructors of the image space shaders tell the shader loader what the shader's constants and textures are
// called. (our file, GPL-3.0-or-later)
#pragma once
#include "types/BSImagespaceShader.h"

extern "C" unsigned BSTArrayBase_AddUninitialized(void* size, void* allocator, unsigned capacity, int elementBytes);  // 140ce0a20
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* size, void* allocator, unsigned capacity, unsigned newCapacity, unsigned elementBytes);  // 140ce0c10
extern "C" void NiTArray_SetSize(void* array, unsigned size);  // 14150b8f0
extern "C" char vtbl_1417e16e8[];  // the allocator of a BSTArray on the heap
extern "C" char vtbl_1417e1408[];  // its base class

namespace imagespace {

typedef clib::BSTArray<const char*> Names;

__forceinline Names& VertexConstantNames(BSImagespaceShader* shader) { return *(Names*)&shader->vsConstantNames; }
__forceinline Names& PixelConstantNames(BSImagespaceShader* shader) { return *(Names*)&shader->psConstantNames; }
__forceinline Names& SamplerNames(BSImagespaceShader* shader) { return *(Names*)&shader->samplerNames; }
__forceinline Names& WritableTextureNames(BSImagespaceShader* shader) { return *(Names*)&shader->uavNames; }

// The virtual tables of a class: its own and one for each further base.
__forceinline void SetVtables(BSImagespaceShader* shader, void* own, void* boneMatrixSetter, void* reloadShader, void* imageSpaceEffect) {
    *(void**)shader = own;
    *(void**)static_cast<NiBoneMatrixSetterI*>(shader) = boneMatrixSetter;
    shader->__vftable_BSReloadShaderI_ = reloadShader;
    *(void**)static_cast<ImageSpaceEffect*>(shader) = imageSpaceEffect;
}

// The class's name, and the file with the shader's code (shared by variants of one shader).
__forceinline void SetNames(BSImagespaceShader* shader, const char* name, const char* sourceName) {
    shader->name = (char*)name;
    shader->originalShaderName = (char*)sourceName;
}

__forceinline void SetNumTextures(BSImagespaceShader* shader, unsigned count) { NiTArray_SetSize(&shader->effectTextures, count); }

struct Allocator {
    void* vtable;
    void* array;
    __forceinline explicit Allocator(Names& names) : vtable(vtbl_1417e16e8), array(&names) {}
    __forceinline ~Allocator() { vtable = vtbl_1417e1408; }
};

// Room for so many more names.
__forceinline void ReserveMore(Names& names, unsigned count) {
    const unsigned newCapacity = names.size + count;
    Allocator allocator(names);
    BSTArrayBase_SetAllocSize(&names.size, &allocator, names.capacity, names.capacity > newCapacity ? names.capacity : newCapacity, sizeof(const char*));
}

__forceinline void Add(Names& names, const char* name) {
    Allocator allocator(names);
    const unsigned index = BSTArrayBase_AddUninitialized(&names.size, &allocator, names.capacity, sizeof(const char*));
    if (index != 0xFFFFFFFF)
        names.items[index] = name;
}

template <int kCount> __forceinline void Add(Names& names, const char* const (&list)[kCount]) {
    for (const char* name : list) Add(names, name);
}

}  // namespace imagespace
