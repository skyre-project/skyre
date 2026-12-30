// HitCaster: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/HitCaster.h
#include "types/HitCaster.h"
#include <stdint.h>
#include "global_names.h"  // global names
namespace {
// Struct_1403ff300_mgr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403ff300_mgr {
    unsigned char _pad_0[0x4C];
    unsigned int nextSystemGroup;  // 4C  src: GUESS (low) (field of bhkCollisionFilter)
};
static_assert(sizeof(Struct_1403ff300_mgr) == 0x50, "Struct_1403ff300_mgr layout");
}
extern "C" void* hkpAllCdPointCollector_ctor_ff530(char* self, float radius, unsigned int filterInfo);
extern "C" void* bhkCharacterPointCollector_Allocate(unsigned long long size);
extern "C" __declspec(thread) unsigned int core1_tlsAllocTag;
extern "C" float DAT_14209e2f0;
extern "C" float DAT_14209e308;
extern "C" char* DAT_1421a3e00;
extern "C" void* DAT_1431e0b38;
extern "C" void* DAT_1431e0b40;
namespace {
struct TagScope {
    unsigned int old;
    __forceinline TagScope(unsigned int tag /* src: GUESS (high) */) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};
}

// sub_1403ff300  name: HitCaster::GetInstance  // src: LE_MAP (?GetInstance@HitCaster@@SAPAV1@W4HitCasterSize@1@_N@Z, matched within its source file (tools: small pool), confidence: medium: score 10.1, gap 4.5)
// sub_1403ff300: retrieves or lazily allocates one of two singletons (index 0 or 1)
// static
void* HitCaster::GetInstance(int singletonIndex /* src: GUESS (high) */, bool allocateIfMissing /* src: GUESS (high) */) {
    SKD_FN(1403ff300);
    TagScope scope(0x5A);  // src: GUESS (medium) RAII restore of the TLS alloc tag
    void* res = nullptr;  // src: GUESS (high) return value
    if (singletonIndex == 0) {
        void* cached = g_phkpAllCdPointCollector;  // singleton 0 (src: GUESS (low))
        if (!cached && allocateIfMissing) {
            char* mem = (char*)bhkCharacterPointCollector_Allocate(0x230);  // src: GUESS (medium)
            if (mem) {
                Struct_1403ff300_mgr* mgr = (Struct_1403ff300_mgr*)bhkCollisionFilter_pInstance;  // src: GUESS (medium)
                unsigned int id = (unsigned short)(mgr->nextSystemGroup + 1);  // src: GUESS (medium) per-manager id counter
                mgr->nextSystemGroup = id;
                if (!id) {
                    // id counter wrapped to zero; restart at 10
                    id = 0xA;
                    mgr->nextSystemGroup = 0xA;
                }
                cached = hkpAllCdPointCollector_ctor_ff530(mem, fHitCasterSizeSmall, id);  // src: GUESS (low)
            } else {
                cached = nullptr;
            }
            g_phkpAllCdPointCollector = cached;
        }
        res = cached;
    } else if (singletonIndex == 1) {
        void* cached = g_HitCaster_GetInstance_ptr;  // singleton 1 (src: GUESS (low))
        if (!cached && allocateIfMissing) {
            char* mem = (char*)bhkCharacterPointCollector_Allocate(0x230);  // src: GUESS (medium)
            if (mem) {
                Struct_1403ff300_mgr* mgr = (Struct_1403ff300_mgr*)bhkCollisionFilter_pInstance;  // src: GUESS (medium)
                unsigned int id = (unsigned short)(mgr->nextSystemGroup + 1);  // src: GUESS (medium) per-manager id counter
                mgr->nextSystemGroup = id;
                if (!id) {
                    // id counter wrapped to zero; restart at 10
                    id = 0xA;
                    mgr->nextSystemGroup = 0xA;
                }
                cached = hkpAllCdPointCollector_ctor_ff530(mem, fHitCasterSizeLarge, id);  // src: GUESS (low)
            } else {
                cached = nullptr;
            }
            g_HitCaster_GetInstance_ptr = cached;
        }
        res = cached;
    }
    return res;
}
