// name: NiNode::CreateObject  // src: FO4_PDB (NiNode::CreateObject, obj order: same position between paired neighbours, sim 0.69)
// sub_140ee1860 -- NiStream create function for "NiNode": under alloc tag 0x3d allocate 0x128 bytes, run the NiAVObject-level
//   ctor chain (sub_140ee10b0), set the NiNode vptr and initialise the children NiTObjectArray at +0x110
//   (vptr = NiTObjectArray<NiPointer<NiAVObject>>, data NULL, size 0, growBy/capacity word 0x10000).  NULL if the allocation fails.
//   Unwind: base dtor sub_140ee0890 once the base is built, sized delete (0x128) of the raw block, tag-scope restore.
#include "types/NiObject.h"
#include "mem_alloc_tag_sized_delete_nif.h"
struct NiAVObject;

extern "C" char vtbl_141a46540[];
extern "C" char vtbl_141a46530[];
extern "C" NiAVObject* NiAVObject_ctor(void*);  // 140ee10b0
extern "C" void NiAVObject_dtor_e0890(void*);  // 140ee0890

namespace {
struct AVBase {
    void* vptr;
    char body[0x108];
    AVBase() { NiAVObject_ctor(this); }
    ~AVBase() { NiAVObject_dtor_e0890(this); }
};
struct NodeMid : AVBase {
    NodeMid() { vptr = vtbl_141a46540; }
};
struct Children {
    void* vptr;                         // +0x110
    void* data;                         // +0x118
    unsigned count;                     // +0x120
    unsigned capacity;                  // +0x124
    Children() {
        count = 0;
        capacity = 0x10000;
        data = 0;
        vptr = vtbl_141a46530;
    }
};
struct NiNodeObj : NodeMid {
    Children kids;
    static void* operator new(size_t) { return MMAlloc(0x128); }
    static void operator delete(void*) noexcept {}
    NiNodeObj() {}
};
}

extern "C" NiObject* /* src: FO4_PDB */ sub_140ee1860() {
    AutoMemContext tag(MC_GB_SYSTEM);
    return (NiObject*)(new NiNodeObj());
}
