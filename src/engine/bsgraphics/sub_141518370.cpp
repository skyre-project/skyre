// name: BSShaderAccumulator::RegisterGeometryEntries  // src: GUESS (confidence: low) (gets geometry's shader property, pulls up to 20 entries from a manager, appends flagged ones to a sc)
// Walks up to 20 objects from a manager at obj->+0x128, refs each one, registers flagged entries in the scrap array at *a1, then releases.
#include "types/BSLightingShaderMaterialBase.h"
#include "types/BSShaderProperty.h"
#include "types/NiRefObject.h"
#include "types/NiObject.h"
#include "types/BSGeometry.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141518370_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141518370_entry {
    unsigned char _pad_0[0x2B];
    unsigned char typeCode;                // 2B  src: GUESS (low)
    unsigned int flags;                 // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_141518370_entry) == 0x30, "Struct_141518370_entry layout");
}

namespace {
// Struct_141518370_scrap: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141518370_scrap {
    unsigned char _pad_0[0x8];
    void* slots;                        // 08  src: GUESS (low)
    unsigned int capacity;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned char count[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141518370_scrap) == 0x20, "Struct_141518370_scrap layout");
}

namespace {
// Struct_141518370_scrapCtx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141518370_scrapCtx {
    void* scrap;                        // 00  src: GUESS (low)
    unsigned char shouldApply;                // 08  src: GUESS (low)
    unsigned char applyArgument;                // 09  src: GUESS (low)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_141518370_scrapCtx) == 0x10, "Struct_141518370_scrapCtx layout");
}

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void sub_141518520(void* obj, unsigned char flag);
extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e1408[];
extern "C" char DAT_1433d49d8[];

namespace {
struct AllocFunctor {
    void* vt;
    void* alloc;
    AllocFunctor(void* v, void* a) : vt(v), alloc(a) {}
    ~AllocFunctor() { vt = BSTArrayBase_IAllocatorFunctor_vftable; }
};
}

// scrapCtx: *scrapCtx is the scrap array; +8 flag enables a callback with byte +9.
extern "C" long long sub_141518370(Struct_141518370_scrapCtx* scrapCtx /* src: GUESS (low) */, NiObject* ref /* src: GUESS (low) */) {
    BSGeometry* geom = ref->AsGeometry();  // src: GUESS (medium)
    if (geom) {
        BSShaderProperty* shaderProp = geom->shaderProperty;  // src: GUESS (medium)
        if (shaderProp) {
            if ((void*)shaderProp->GetRTTI() == (void*)BSLightingShaderProperty_ms_RTTI) {
                void* entries[20];  // src: GUESS (medium)
                unsigned count = ((unsigned int (*)(void*, void**, unsigned int))(*(const BSLightingShaderMaterialBase_vtbl**)shaderProp->material)->GetTextures)(shaderProp->material, entries, 0x14);
                if (count) {
                    void** cursor = entries;  // src: GUESS (medium)
                    unsigned remaining = count;  // src: GUESS (medium)
                    do {
                        NiRefObject* entry = (NiRefObject*)*cursor;  // src: GUESS (medium)
                        if (entry)
                            _InterlockedIncrement((volatile long*)&entry->_refCount);
                        if (entry && ((((Struct_141518370_entry*)entry)->flags >> 8) & 1) && ((Struct_141518370_entry*)entry)->typeCode == 6) {
                            Struct_141518370_scrap* scrap = (Struct_141518370_scrap*)scrapCtx->scrap;  // src: GUESS (medium)
                            unsigned slot;  // src: GUESS (medium)
                            {
                                AllocFunctor allocFn(BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable, (char*)scrap);  // src: GUESS (low)
                                slot = BSTArrayBase_AddUninitialized(&scrap->count, &allocFn,
                                                                     scrap->capacity, 8);
                            }
                            if (slot != 0xFFFFFFFFu) {
                                void** slots = (void**)scrap->slots;  // src: GUESS (medium)
                                slots[slot] = entry;
                                _InterlockedIncrement((volatile long*)&entry->_refCount);
                                slots[slot] = entry;
                            }
                            if (scrapCtx->shouldApply)
                                sub_141518520(entry, scrapCtx->applyArgument);
                        }
                        // entry was ref'd above; drop that ref and destroy it when the count hits zero
                        if (entry && _InterlockedExchangeAdd((volatile long*)&entry->_refCount, -1) == 1)
                            entry->DeleteThis();
                        ++cursor;
                        --remaining;
                    } while (remaining);
                }
            }
        }
    }
    return 0;
}
