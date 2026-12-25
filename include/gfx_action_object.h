// gfx_action_object.h -- objects of ActionScript as Scaleform GFx lays them out, as far as the destructors need it.
// Class names: src: SCALEFORM_SDK (headers of GFx 3.3.94)
#pragma once
#include <stddef.h>
#include <stdint.h>

extern "C" void GASObject_dtor(void* object);  // 140d116d0: ~GASObject
extern "C" void GASFunctionObject_dtor(void* function);  // 140d163b0: ~GASFunctionObject
extern "C" void GASPrototypeBase_dtor(void* prototypePart);  // 140d11840: ~GASPrototypeBase
extern "C" void GASStringNode_ReleaseNode(void* stringNode);  // 140d0a7e0: frees the text of a GASString nobody uses any more

namespace gfx {

// Every ActionScript object has two vtables.
struct ActionObject {
    const void* vtbl;           // 00
    char unk08[0x18];           // 08
    const void* interfaceVtbl;  // 20  GASObjectInterface

    __forceinline void SetVtables(const void* objectVtbl, const void* objectInterfaceVtbl) {
        vtbl = objectVtbl;
        interfaceVtbl = objectInterfaceVtbl;
    }
};
static_assert(offsetof(ActionObject, interfaceVtbl) == 0x20, "GASObject layout");

// GASPrototype<Base>: the prototype part follows the Base object and has a vtable, too. ~GASPrototype up to ~Base:
__forceinline void DestroyPrototypePart(void* object, size_t baseSize, const void* vtbl, const void* interfaceVtbl,
                                        const void* prototypeVtbl) {
    ((ActionObject*)object)->SetVtables(vtbl, interfaceVtbl);
    auto* part = (const void**)((char*)object + baseSize);
    *part = prototypeVtbl;
    GASPrototypeBase_dtor(part);
}

// The text behind a GASString; its count is not atomic.
struct ActionStringNode {
    const char* text;    // 00
    ActionStringNode* lowerCase;  // 08  the same text in lower case, made when it is needed
    int refCount;        // 10
    unsigned hashFlags;  // 14  the hash, and in the upper byte what is known about the text
    unsigned size;       // 18  in bytes, without the final zero
};
static_assert(offsetof(ActionStringNode, refCount) == 0x10 && offsetof(ActionStringNode, size) == 0x18, "GASStringNode layout");

// Nodes are in pages of 2 KB, and each page starts with a pointer to the string manager.
__forceinline void* StringManagerOf(const ActionStringNode* node) {
    constexpr uintptr_t kPageSize = 0x800;
    return *(void**)((uintptr_t)node & ~(kPageSize - 1));
}

// The empty text of the string manager that the node belongs to, with one more reference.
__forceinline ActionStringNode* NewEmptyString(const ActionStringNode* anyNode) {
    constexpr size_t kEmptyString = 0x40;
    auto* node = *(ActionStringNode**)((char*)StringManagerOf(anyNode) + kEmptyString);
    ++node->refCount;
    return node;
}

__forceinline void ReleaseString(ActionStringNode* node) {
    if (--node->refCount == 0)
        GASStringNode_ReleaseNode(node);
}

}  // namespace gfx
