// name: TESObjectREFR::ProcessNodeHierarchy  // src: GUESS (confidence: low) (recurses over node children via vtbl[3], builds a placement record, dispatches to sub-object handler)
// sub_1402e9b20 -- PARTIAL. Recursive transform/record pass over a node tree. For the node p2 it builds a 0x80-byte
// working record from its placement fields (+0x7c..+0xa8, position/rotation scaled by 0.0142875f), resolves the node's
// reference object (sub_1401900a0 / sub_1402fa190), and searches that object's child chain for three sentinel
// entries (DAT_1433379b0, DAT_1433379d8, DAT_143337998) to pick a sub-object handler (sub_141084250 or sub_141086bf0,
// with sub_1402fa220 as the fallback lookup). Afterwards it recurses into every child of p2 (vtbl[3] array, count +0x122).
// Handler selection follows the decompile; the record field packing is approximate.
#include "types/Struct_1402e9b20.h"
#include "types/NiAVObject.h"
#include "types/bhkCollisionObject.h"
#include "types/bhkNiCollisionObject.h"
#include "types/bhkRefObject.h"
#include "global_names.h"  // global names

namespace {
// Struct_1402e9b20_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402e9b20_unk00 {
    unsigned char _pad_0[0x10];
    char* shape;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402e9b20_unk00) == 0x18, "Struct_1402e9b20_unk00 layout");
}

namespace {
// Struct_1402e9b20_n: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402e9b20_n {
    unsigned char _pad_0[0x8];
    Struct_1402e9b20_n* parentType;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402e9b20_n) == 0x10, "Struct_1402e9b20_n layout");
}

namespace {
// Struct_1402e9b20_chain: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402e9b20_chain {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_1402e9b20_chain) == 0x18, "Struct_1402e9b20_chain layout");
}

namespace {
// Struct_1402e9b20_kids: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402e9b20_kids {
    unsigned char _pad_0[0x118];
    void* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short count;  // 122  src: GUESS (low)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_1402e9b20_kids) == 0x128, "Struct_1402e9b20_kids layout");
}
extern "C" void* bhkCollisionObject_func(bhkCollisionObject* o);  // 1402fa190
extern "C" void* sub_1402fa220(Struct_1402e9b20* o);
extern "C" void hkNiTriStripsShape_setTransformAndUpdateAabb(void* obj, void* rec);  // 141084250
extern "C" void hkPackedNiTriStripsShape_setTransformAndUpdateAabb(void* obj, void* rec);  // 141086bf0
extern "C" char DAT_1433379b0[];
extern "C" char DAT_1433379d8[];
extern "C" char DAT_143337998[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1402e9b20(unsigned long long ctx /* src: GUESS (low) */, NiAVObject* node /* src: GUESS (medium) */) {
    if (!node)
        return;

    unsigned int pair[2] = {0u, 1u};  // out-params for the virtual call at vtbl[0x180/8]
    ((void (*)(void*, void*))(*(const NiAVObject_vtbl**)node)->UpdateWorldData)(node, pair);  // class: GUESS (confidence: medium) (read, not recorded)

    unsigned int rec[0x20];  // 0x80-byte working record handed to the sub-object handlers
    for (unsigned int i = 0; i < 0x20; i++)
        rec[i] = 0;
    rec[0] = *(unsigned int*)&node->world.rotate.entry[0][0];
    rec[1] = *(unsigned long long*)&node->world.rotate.entry[0][1];
    rec[2] = *(unsigned int*)&node->world.rotate.entry[0][2];
    rec[3] = *(unsigned long long*)&node->world.rotate.entry[1][0];
    rec[4] = *(unsigned int*)&node->world.rotate.entry[2][2];
    rec[5] = *(unsigned int*)&node->world.rotate.entry[1][1];
    rec[6] = *(unsigned long long*)&node->world.rotate.entry[1][2];
    rec[7] = *(unsigned int*)&node->world.rotate.entry[2][0];
    rec[8] = *(unsigned long long*)&node->world.rotate.entry[2][1];
    *(float*)&rec[0x0a] = node->world.translate.x * 0.0142875f;  // position/rotation scale
    *(float*)&rec[0x0b] = node->world.translate.y * 0.0142875f;
    *(float*)&rec[0x0c] = node->world.translate.z * 0.0142875f;
    rec[0x0d] = 0;
    rec[0x0e] = 0;
    rec[0x0f] = 0;
    rec[0x10] = rec[4];

    bhkCollisionObject* refObj = (bhkCollisionObject*)(node->GetBhkCollisionObject() /* src: GUESS (medium) */);
    char* altRef = nullptr;  // fallback result from sub_1402fa220; assigned but unused (src: GUESS (low))
    unsigned int chainIdx = 0;
    if (refObj) {
        bhkRefObject* colliderEntry = (bhkRefObject*)bhkCollisionObject_func(refObj);
        if (colliderEntry) {
            Struct_1402e9b20* chain = (Struct_1402e9b20*)(colliderEntry->referencedObject ? (char*)colliderEntry->referencedObject + 0x20 : nullptr);  // src: GUESS (low)
            if (chain && chain->havokShape) {
                chain = (Struct_1402e9b20*)((Struct_1402e9b20_unk00*)chain->havokShape)->shape;
                if (chain) {
                    bool handled = false;
                    Struct_1402e9b20_n* n = (Struct_1402e9b20_n*)((void* (*)(void*))((void**)chain->havokShape)[2])(chain);  // src: GUESS (low)
                    for (; n; n = n->parentType) {
                        if (n == (void*)bhkNiTriStripsShape_ms_RTTI) {
                            if (chain->referencedObject)
                                hkNiTriStripsShape_setTransformAndUpdateAabb(chain->referencedObject, rec);  // src: GUESS (low)
                            handled = true;
                            break;
                        }
                    }
                    if (!handled) {
                        n = (Struct_1402e9b20_n*)((void* (*)(void*))((void**)chain->havokShape)[2])(chain);
                        for (; n; n = n->parentType) {
                            if (n == (void*)bhkPackedNiTriStripsShape_ms_RTTI) {
                                if (chain->referencedObject)
                                    hkPackedNiTriStripsShape_setTransformAndUpdateAabb(chain->referencedObject, rec);  // src: GUESS (low)
                                handled = true;
                                break;
                            }
                        }
                    }
                    if (!handled) {
                        n = (Struct_1402e9b20_n*)((void* (*)(void*))((void**)chain->havokShape)[2])(chain);
                        for (; n; n = n->parentType) {
                            if (n == (void*)bhkBvTreeShape_ms_RTTI) {
                                char* alt = (char*)sub_1402fa220(chain);  // src: GUESS (low)
                                if (alt) {
                                    altRef = alt;
                                    chainIdx = 1;
                                }
                                break;
                            }
                        }
                    }
                }
            }
        }
    }
    (void)altRef;
    (void)chainIdx;

    Struct_1402e9b20_kids* kids = (Struct_1402e9b20_kids*)((void* (*)(void*))(*(const NiAVObject_vtbl**)node)->AsNode)(node);  // vtbl[3] child array; class: GUESS (confidence: medium) (read, not recorded)
    if (kids && kids->count != 0) {
        unsigned long long count = kids->count;  // child count
        unsigned long long off = 0;  // byte offset into child pointer array
        do {
            sub_1402e9b20(ctx, (NiAVObject*)(*(char**)((char*)kids->children + off)));
            off += 8;
            count--;
        } while (count != 0);
    }
}
