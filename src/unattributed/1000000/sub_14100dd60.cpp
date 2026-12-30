// name: CreateIndexedNode  // src: GUESS (confidence: low) (allocates 0x28-byte node under TLS tag, indexes self+0xa58 by idx*0x30, fills via global vfunc, retu)
// allocates a 0x28-byte node under TLS tag 0x28, fills it via a global object's vfunc, returns it
#include "d3d11_slots.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include <new>
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14100dd60_self_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14100dd60_self_h {
    unsigned char _pad_0[0xA58];
    unsigned char textures[0x8];  // A58  src: GUESS (low)
};
}

namespace {
// Struct_14100dd60_self_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14100dd60_self_el {
    void* texture;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x28];         // 08
};
}
struct MemoryManager;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char* DAT_143330190;

namespace {
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;  // module TLS +0x768

struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned v) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = v;
    }
    ~TagScope() { *slot = old; }
};

struct Node {
    void* a;
    void* b;
    void* c;
    void* d;
    int e;
    Node() {
        a = 0;
        b = 0;
        c = 0;
        d = 0;
        e = 0;
    }
    static void* operator new(size_t n) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, false);
    }
    static void operator delete(void*) noexcept {}
};
}

extern "C" Node* sub_14100dd60(char* self /* src: GUESS (medium) */, unsigned idx /* src: GUESS (medium) */) {
    TagScope guard(0x28);  // src: GUESS (medium)
    Node* node = new Node();  // src: GUESS (medium)
    char* globalObj = BSGraphics_pDevice;  // src: GUESS (medium)
    ((void (*)(void*, void*, int, void*))(*(ID3D11Device_vtbl**)globalObj)->CreateShaderResourceView)(globalObj, ((Struct_14100dd60_self_el*)((Struct_14100dd60_self_h*)self)->textures)[(unsigned long long)idx].texture, 0, &node->c);  // src: GUESS (confidence: medium) (read off the code: member Node)
    node->e = 1;
    return node;
}
