// name: NiSourceTexture::Create  // src: GUESS (confidence: medium) (allocates and constructs the node via NiSourceTexture ctor, takes a file name, checks the "ddx" exte)
// sub_140ef3980 -- create a 0x58-byte resource node: allocate+construct (sub_140ef3c00), copy a 12-byte
// vector into +0x10, set flag bit 3 from `flagBit3`, swap in the shared holder `*holder` at +0x40 (interlocked
// +/-0x1000 refcount), then either take the name from `name` (string temp assigned into +0x20, flag bit 5 set
// when the extension is "ddx") or, with no name, set bit 5 from `flagBit5`. Registers the node through the
// manager at DAT_14331d7c0 (vtbl+0xd0) and returns it.
#include "types/IRendererResourceManager.h"
#include "types/MemoryManager.h"
#include "polymorphic_object.h"
#include "types/NiSourceTexture.h"
#include "mem_ref_hold_crc_array_swap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ef3980_newHolder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ef3980_newHolder {
    unsigned char _pad_0[0x10];
    unsigned char refCount[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ef3980_newHolder) == 0x18, "Struct_140ef3980_newHolder layout");
}

namespace {
// Struct_140ef3980_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ef3980_node {
    unsigned char _pad_0[0x10];
    double unk10;                       // 10
    int unk18;                          // 18
    unsigned char _pad_1C[0x4];
    unsigned char fileName[0x20];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* rendererTexture;                        // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_140ef3980_node) == 0x48, "Struct_140ef3980_node layout");
}

namespace {
// Struct_140ef3980_oldHolder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ef3980_oldHolder {
    unsigned char _pad_0[0x10];
    unsigned char refCount[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ef3980_oldHolder) == 0x18, "Struct_140ef3980_oldHolder layout");
}

namespace {
// Struct_140ef3980_vec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ef3980_vec {
    double unk00;                       // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140ef3980_vec) == 0x10, "Struct_140ef3980_vec layout");
}

extern "C" __declspec(dllimport) int __cdecl _stricmp(const char*, const char*);
extern "C" char str_141a49100[];
extern "C" void* DAT_14331d7c0;
extern "C" void* BSFixedString_ctor_b0f90(void* s, const char* src);  // 140eb0f90
extern "C" void* BSFixedString_assign_b11e0(void* dst, void* s);  // 140eb11e0
extern "C" void BSFixedString_Release(void* s);  // 140eb1100

namespace {
struct Node {
    static void* operator new(size_t n) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, 0);
    }
    static void operator delete(void*) noexcept {}
    Node() {}
};
struct Str {
    char buf[16];
    Str(const char* s) { BSFixedString_ctor_b0f90(this, s); }
    ~Str() { BSFixedString_Release(this); }
};
}

extern "C" NiSourceTexture* sub_140ef3980(void** holder /* src: GUESS (medium) */,
                                          const char* name /* src: GUESS (medium) */,
                                          Struct_140ef3980_vec* vec /* src: GUESS (low) */,
                                          bool flagBit3 /* src: GUESS (medium) */,
                                          bool flagBit5 /* src: GUESS (medium) */) {
    NiSourceTexture* rawMem = (NiSourceTexture*)(Node::operator new(0x58));  // src: GUESS (high)
    Struct_140ef3980_node* node = 0;  // src: GUESS (medium)
    if (rawMem) node = (Struct_140ef3980_node*)rawMem->Construct();  // src: GUESS (low)
    node->unk10 = vec->unk00;
    node->unk18 = vec->unk08;
    ((NiSourceTexture*)node)->flags &= ~8;
    ((NiSourceTexture*)node)->flags |= (char)(flagBit3 << 3);
    Struct_140ef3980_newHolder* newHolder = (Struct_140ef3980_newHolder*)*holder;  // src: GUESS (medium)
    if (newHolder) {
        Struct_140ef3980_oldHolder* oldHolder = (Struct_140ef3980_oldHolder*)node->rendererTexture;  // src: GUESS (medium)
        if ((char*)newHolder != (char*)oldHolder) {
            long observed = *(volatile long*)&newHolder->refCount;  // src: GUESS (low)
            long expected;  // src: GUESS (low)
            do {
                expected = observed;
                observed = _InterlockedCompareExchange((volatile long*)&newHolder->refCount, expected + 0x1000, expected);
            } while (observed != expected);
            node->rendererTexture = (char*)newHolder;
            if (oldHolder) {
                long oldRef = *(volatile long*)&oldHolder->refCount;  // src: GUESS (low)
                long newRef;  // src: GUESS (low)
                long expectedOld;  // src: GUESS (low)
                do {
                    expectedOld = oldRef;
                    newRef = expectedOld - 0x1000;
                    oldRef = _InterlockedCompareExchange((volatile long*)&oldHolder->refCount, newRef, expectedOld);
                } while (oldRef != expectedOld);
                if ((newRef & 0xfffff000) == 0) ((PolymorphicObject*)oldHolder)->DeletingDtor(1);
            }
        }
    }
    if (name) {
        Str nameStr(name);  // src: GUESS (medium)
        const char* ext = 0;  // src: GUESS (high)
        int c = (char)*name;  // src: GUESS (medium)
        if (c) {
            do {
                const char* t = ++name;  // src: GUESS (medium)
                if (c != '.') t = ext;
                ext = t;
                c = (char)*name;
            } while (c);
            char fl = 0;  // src: GUESS (medium)
            if (ext && !_stricmp(ext, str_ddx)) fl = 0x20;
            ((NiSourceTexture*)node)->flags &= ~0x20;
            ((NiSourceTexture*)node)->flags |= fl;
        } else {
            ((NiSourceTexture*)node)->flags &= ~0x20;
        }
        BSFixedString_assign_b11e0(&node->fileName, &nameStr);  // src: GUESS (low)
    } else if (flagBit5) {
        ((NiSourceTexture*)node)->flags &= ~0x20;
        ((NiSourceTexture*)node)->flags |= (char)(flagBit5 << 5);
    }
    ((void (*)(void*, void*))(*(const IRendererResourceManager_vtbl**)IRendererResourceManager_pInstance)->LoadSourceTextureFromStream)(IRendererResourceManager_pInstance, node);
    return (NiSourceTexture*)node;  // src: GUESS (low)
}
