// ShaderReferenceEffect: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ShaderReferenceEffect.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with ShaderReferenceEffect.cpp.
#include "array_element.h"
#include "types/NiRefObject.h"
#include "types/ShaderReferenceEffect.h"
#include "types/TESTexture.h"
#include "types/BSParticleShaderCollisionEmitter.h"
#include "types/TESEffectShader.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/Struct_140152b50.h"

namespace {
// Struct_1405e0350_textureRequests_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1405e0350_textureRequests_data_el {
    unsigned char unk00[0x10];  // 00
};
static_assert(sizeof(Struct_1405e0350_textureRequests_data_el) == 0x10, "Struct_1405e0350_textureRequests_data_el layout");
}

namespace {
// Struct_1405e05e0_particleShaders_data_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1405e05e0_particleShaders_data_el {
    unsigned char _pad_0[0x8];
    void* emitter;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405e05e0_particleShaders_data_el) == 0x10, "Struct_1405e05e0_particleShaders_data_el layout");
}

namespace {
// Struct_1405e05e0_table_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1405e05e0_table_el {
    void* shaderProperty;                        // 00  src: GUESS (medium)
    void* emitter;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405e05e0_table_el) == 0x10, "Struct_1405e05e0_table_el layout");
}

namespace {
// Struct_1405e0350_arrayHolder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405e0350_arrayHolder {
    unsigned char _pad_0[0x10];
    unsigned int count;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405e0350_arrayHolder) == 0x14, "Struct_1405e0350_arrayHolder layout");
}

namespace {
// Struct_1405e0350_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405e0350_entry {
    void* texture;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1405e0350_entry) == 0x8, "Struct_1405e0350_entry layout");
}

namespace {
// Struct_1405e05e0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405e05e0_entry {
    unsigned char _pad_0[0x8];
    s64* texture;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405e05e0_entry) == 0x10, "Struct_1405e05e0_entry layout");
}

namespace {
// Struct_1405e05e0_req: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405e05e0_req {
    unsigned char _pad_0[0xC];
    unsigned int entryFlags;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405e05e0_req) == 0x10, "Struct_1405e05e0_req layout");
}
extern "C" void ReleasePooledNodeRef(NiRefObject* self);  // 14024dc20
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
namespace {
// Struct_1405e03e0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405e03e0_entry {
    long long texture;                    // 00  src: GUESS (medium)
    long long target;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405e03e0_entry) == 0x10, "Struct_1405e03e0_entry layout");
}
struct IAllocatorFunctor;
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" long long BSFixedString_length(char* const* self);  // 140eb1380
extern "C" int BSTextureDB_Request(const char* name, long long* out, bool p3, char p4, unsigned p5, unsigned p6, unsigned char p7);  // 140fd3840
extern "C" char DAT_1417e16e8[];
namespace {
struct Ref {
    char* p;
    Ref() : p(0) {}
    ~Ref() { ReleasePooledNodeRef((NiRefObject*)p); }
};
struct Pack {
    char* ref;
    void* vt;
    char* arr;
};
}
extern "C" void TESEffectShader_StopParticleEmitter(TESEffectShader* effectData /* src: GUESS (medium) */, BSParticleShaderCollisionEmitter* entryObj /* src: GUESS (medium) */);  // 14026c030
extern "C" void BSTextureDB_GetTextureFromHandle(void* handle /* src: GUESS (low) */, void* entry /* src: GUESS (low) */);  // 140fd66f0
namespace {
// Struct_1405e21c0_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405e21c0_self_2 {
    unsigned char _pad_0[0xA0];
    unsigned char nodeSizes[0x8];  // A0  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1405e21c0_self_2) == 0xA8, "Struct_1405e21c0_self_2 layout");
}
namespace {
// Struct_1405e21c0_nodeSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405e21c0_nodeSlot {
    void* node;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405e21c0_nodeSlot) == 0x8, "Struct_1405e21c0_nodeSlot layout");
}
// Opaque_1405e21c0_displacedNode: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405e21c0_displacedNode;
namespace {
// Struct_1405e21c0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405e21c0_self {
    unsigned char _pad_0[0xF0];
    int totalSize;                          // F0  src: GUESS (low)
    unsigned int nodeCount;                 // F4  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405e21c0_self) == 0xF8, "Struct_1405e21c0_self layout");
}
extern "C" void BSModelDB_ReleaseEntry(void* node);  // 14020c650

// sub_1405e0350  name: ShaderReferenceEffect::ClearTextureRequests  // src: FO4_PDB (ShaderReferenceEffect::ClearTextureRequests, name bridge: our GUESS name, sim 0.71, call graph consistent)
// Clears and frees the pointer-pair array at this+0x48 (count at this+0x58).
void ShaderReferenceEffect::ClearTextureRequests() {
    SKD_FN(1405e0350);
    unsigned i;
    for (i = 0; i < this->textureRequests.size; ++i) {
        Struct_1405e0350_entry* entry = (Struct_1405e0350_entry*)ARRAY_ELEMENT(Struct_1405e0350_textureRequests_data_el, this->textureRequests.data, i);  // src: GUESS (medium) (pointer-pair entry)
        NiRefObject* node = (NiRefObject*)(entry->texture);  // src: GUESS (medium) (first pointer of the pair)
        if (node) {
            entry->texture = 0;
            ReleasePooledNodeRef(node);
        }
    }
    void** data = (void**)this->textureRequests.data;  // src: GUESS (medium) (array base pointer)
    Struct_1405e0350_arrayHolder* arrayHolder = (Struct_1405e0350_arrayHolder*)&this->textureRequests;  // src: GUESS (medium) (array holder passed to sub_140ce0ed0)
    if (data) {
        unsigned count = this->textureRequests.size;  // src: GUESS (medium) (element count)
        if (count) {
            unsigned long long remaining = count;  // src: GUESS (low) (loop counter)
            do {
                ReleasePooledNodeRef((NiRefObject*)(*data));
                data += 2;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate((void**)arrayHolder);
        arrayHolder->count = 0;
    }
}

// sub_1405e03e0  name: ShaderReferenceEffect::RequestTexture  // src: FO4_PDB (order: between 1405e0350 and 1405e05e0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 367, here 277)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1405e03e0: if a2->+8 check passes, take a call-out value, insert (value, a3) into a1's BSTArray.
void ShaderReferenceEffect::RequestTexture(TESTexture* request /* src: GUESS (low) */, void* target /* src: GUESS (low) */) {
    SKD_FN(1405e03e0);
    ShaderReferenceEffect* const self = this;  // src: GUESS (high)
    if (!request) return;
    char** nameField = (char**)&request->textureName;  // src: GUESS (medium)
    if ((int)BSFixedString_length(nameField) == 0) return;
    Ref loadedTexture;  // src: GUESS (low)
    BSTextureDB_Request(*nameField, (long long*)&loadedTexture.p, true, 0, 3, 0, 0);
    Ref item;  // src: GUESS (medium)
    item.p = loadedTexture.p;
    loadedTexture.p = 0;
    Pack pk;  // src: GUESS (low)
    pk.ref = (char*)&item.p;
    pk.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    pk.arr = (char*)&this->textureRequests;
    unsigned slot = BSTArrayBase_AddUninitialized(&this->textureRequests.size, (IAllocatorFunctor*)&pk.vt, self->textureRequests.capacity, 0x10);  // src: GUESS (medium)
    // slot == 0xFFFFFFFF means the array insert did not happen
    if (slot != 0xFFFFFFFFu) {
        Struct_1405e03e0_entry* entry = &((Struct_1405e03e0_entry*)self->textureRequests.data)[(size_t)slot];  // src: GUESS (medium)
        entry->texture = (long long)item.p;
        entry->target = (long long)target;
        item.p = 0;
        ReleasePooledNodeRef(0);
    }
}

// sub_1405e05e0  name: ShaderReferenceEffect::CheckTextures  // src: LE_MAP (?CheckTextures@ShaderReferenceEffect@@AAE_NXZ, matched by call graph: the one unmatched caller of a matched callee)
// Flag-driven state update over a 0x10-stride pointer table at +0x90 / +0x48; returns flag 0x10.
bool ShaderReferenceEffect::CheckTextures() {
    SKD_FN(1405e05e0);
    if ((this->flags >> 3) & 1) {
        if (this->GetAttachRoot()) {
            if ((this->flags >> 5) & 1) {
                unsigned idx = 0;  // src: GUESS (medium) loop index over particleShaders
                if (this->particleShaders.size) {
                    do {
                        BSParticleShaderCollisionEmitter* entryObj = (BSParticleShaderCollisionEmitter*)ARRAY_ELEMENT(Struct_1405e05e0_particleShaders_data_el, this->particleShaders.data, idx)->emitter;  // src: GUESS (medium) entry object
                        if (entryObj) {
                            TESEffectShader_StopParticleEmitter(this->effectData, entryObj);
                            char* shaderTable = (char*)this->particleShaders.data;  // src: GUESS (medium) table base
                            NiRefObject* oldRef = (NiRefObject*)ARRAY_ELEMENT(Struct_1405e05e0_particleShaders_data_el, shaderTable, idx)->emitter;  // src: GUESS (medium) previous ref
                            if (oldRef) {
                                ARRAY_ELEMENT(Struct_1405e05e0_particleShaders_data_el, shaderTable, idx)->emitter = 0;
                                if (_InterlockedExchangeAdd((volatile long*)&oldRef->_refCount, -1) == 1)
                                    oldRef->DeleteThis();
                            }
                            char* table = (char*)this->particleShaders.data;  // src: GUESS (medium) table base
                            BSParticleShaderCollisionEmitter* newRef = (BSParticleShaderCollisionEmitter*)this->CreateEmitter((BSShaderProperty*)ARRAY_ELEMENT(Struct_1405e05e0_table_el, table, idx)->shaderProperty);  // src: GUESS (low) resolved ref
                            NiRefObject* curRef = (NiRefObject*)ARRAY_ELEMENT(Struct_1405e05e0_table_el, table, idx)->emitter;  // src: GUESS (medium) stored ref
                            if ((void*)curRef != newRef) {
                                if (newRef)
                                    _InterlockedIncrement((volatile long*)&newRef->_refCount);
                                ARRAY_ELEMENT(Struct_1405e05e0_table_el, table, idx)->emitter = newRef;
                                if (curRef && _InterlockedExchangeAdd((volatile long*)&curRef->_refCount, -1) == 1)
                                    curRef->DeleteThis();
                            }
                        }
                        ++idx;
                    } while (idx < this->particleShaders.size);
                }
                unsigned newFlags = this->flags & 0xffffffdfu;  // src: GUESS (medium) clears flag 0x20
                this->flags = newFlags;
            } else if (((this->flags) >> 4) & 1) {
                /* already initialised */
            } else {
                this->StartParticleShaders();
                this->ClearTextureRequests();  // ClearTextureRequests
                this->flags |= 0x10u;
            }
        }
    } else if (this->textureRequests.size) {
        unsigned readyCount = 0;  // src: GUESS (medium) count of ready requests
        unsigned idx = 0;  // src: GUESS (medium) loop index over textureRequests
        unsigned count;  // src: GUESS (medium) textureRequests size snapshot
        do {
            size_t byteOffset = (size_t)idx << 4;  // src: GUESS (medium) 0x10 stride
            Struct_1405e05e0_req* req = (Struct_1405e05e0_req*)*(char**)((char*)this->textureRequests.data + byteOffset);  // src: GUESS (low) request ptr
            if (req && ((((req->entryFlags) & 0x70000000u) + 0xd0000000u) & 0xefffffffu) == 0) {
                Struct_1405e05e0_entry* entry = (Struct_1405e05e0_entry*)((char*)this->textureRequests.data + byteOffset);  // src: GUESS (medium) request entry
                s64* handle = entry->texture;  // src: GUESS (low) request handle
                if (*handle == 0)
                    BSTextureDB_GetTextureFromHandle(handle, entry);
                ++readyCount;
            }
            count = this->textureRequests.size;
            ++idx;
        } while (idx < count);
        if (readyCount == count)
            this->flags |= 8u;
    }
    return ((this->flags) >> 4) & 1;
}

// sub_1405e21c0  name: ShaderReferenceEffect::AddTrackedNode  // src: GUESS (confidence: medium) (bounded 20-slot insert at count +0xF4, releases displaced node, returns success flag)
// sub_1405e21c0: bounded (20-slot) node-array insert; swaps *a2 into slot[count], releases displaced node, bumps count.
char ShaderReferenceEffect::AddTrackedNode(void* nodeSlot__p, int handle /* src: GUESS (low) */) {
    SKD_FN(1405e21c0);
    Struct_1405e21c0_self* self /* src: GUESS (medium) */ = (Struct_1405e21c0_self*)this;
    Struct_1405e21c0_nodeSlot* nodeSlot /* src: GUESS (medium) */ = (Struct_1405e21c0_nodeSlot*)nodeSlot__p;
    unsigned int count = self->nodeCount;  // src: GUESS (medium)
    if (count < 0x14) {
        self->totalSize += handle;
        *(int*)((char*)((Struct_1405e21c0_self_2*)self)->nodeSizes + count * 4) = handle;
        unsigned int slotIndex = self->nodeCount;  // src: GUESS (medium)
        Opaque_1405e21c0_displacedNode* incomingNode = (Opaque_1405e21c0_displacedNode*)nodeSlot->node;  // src: GUESS (medium)
        Struct_1405e21c0_nodeSlot* slot = &((Struct_1405e21c0_nodeSlot*)self)[(size_t)slotIndex];  // src: GUESS (medium)
        Struct_140152b50* displacedNode = (Struct_140152b50*)slot->node;  // src: GUESS (medium) [retyped displacedNode -> Struct_140152b50: GUESS (confidence: low), read off the code]
        if ((char*)nodeSlot->node != (char*)displacedNode) {
            // Displaced node is released; the incoming node takes its slot.
            nodeSlot->node = 0;
            slot->node = incomingNode;
            BSModelDB_ReleaseEntry(displacedNode);
            slotIndex = self->nodeCount;
        }
        self->nodeCount = slotIndex + 1;
        BSModelDB_ReleaseEntry(nodeSlot->node);
        return 1;
    }
    BSModelDB_ReleaseEntry(nodeSlot->node);
    return 0;
}
