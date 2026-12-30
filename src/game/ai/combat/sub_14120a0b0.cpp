// name: `anonymous namespace'::AddConnectedPreferredMeshes  // src: FO4_PDB (?AddConnectedPreferredMeshes@?A0x8ecee28c@@YAXAEAV?$BSScrapArray@PEBVBSNavmeshInfo@@@@AEBVBSNavmeshInfo@@AEBVNiPoint3@@AEBV?$BSTScrapHashMap@IV?$BSTSmartPointer@VBSNavmesh@@UBSTSmartPointerIntrusiveRefCount@@@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.1, gap 8.1)
// sub_14120a0b0: scans a hash-indexed entry list for each key in a result array and invokes the match handler.
#include "types/BSPathingCellManager.h"
#include "types/Struct_14120a0b0.h"
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "types/BSNavmeshInfoMap.h"
#include "global_names.h"  // global names
#include "array_element.h"

namespace {
// Struct_14120a0b0_keyBuf_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14120a0b0_keyBuf_el {
    unsigned* navmeshInfo;  // 00  src: GUESS (low)
};
}
struct BSNavmeshInfoMap;

namespace {
struct Struct_14120a0b0_node;
}

// Opaque_1411eff00_userData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411eff00_userData;

// Opaque_14120a0b0_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14120a0b0_owner;

namespace {
// Struct_14120a0b0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14120a0b0_node {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];
    Struct_14120a0b0_node* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14120a0b0_node) == 0x18, "Struct_14120a0b0_node layout");
}

struct ScrapArray;

extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e1408[];
extern "C" void* DAT_1431eccb8;
extern "C" void* DAT_1431ecc58;

extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void* obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" long long BSNavmeshInfoMap_FindPreferredConnectedNavmeshInfosFromPoint(BSNavmeshInfoMap* obj, void* a, void* b, float c, void* out);  // 1411eff00
extern "C" unsigned int BSTArrayBase_FindOrAppendU64(void* obj, void* elem);  // 1411f0000

namespace {
struct ResultArr {
    unsigned v18[2];  // the BSTArrayBase size block (lives at array+0x18, see below)
};
}

extern "C" void sub_14120a0b0(Opaque_14120a0b0_owner* owner /* src: GUESS (low) */, Struct_14120a0b0* entryList /* src: GUESS (low) */, Opaque_1411eff00_userData* ctx /* src: GUESS (low) */, clib::BSTScatterTable* table /* src: GUESS (low) */) {
    if (entryList->preferredStartIndex < entryList->adjacentMeshCount) {
        // splitlocal_fix: retail stack record rsp+0x48..0x5c {keyBuf +0x0, keyCount +0x10} as ONE object (were separate locals)
        alignas(16) unsigned char slf_v16[0x8 + 0x20];
        using slf_v16_t0 = unsigned long long[2];
        slf_v16_t0& keyBuf = *reinterpret_cast<slf_v16_t0*>(slf_v16 + 0x8 + 0x0);  // src: GUESS (medium)
        static_assert(sizeof(slf_v16_t0) <= 0x10, "splitlocal_fix: v16 overruns its retail slot");
        using slf_v16_t1 = unsigned;
        slf_v16_t1& keyCount = *reinterpret_cast<slf_v16_t1*>(slf_v16 + 0x8 + 0x10);  // src: GUESS (medium)
        static_assert(sizeof(slf_v16_t1) <= 0x4, "splitlocal_fix: v17 overruns its retail slot");
        // the size block is the scrap array's +0x18 field (retail rsp+0x60 = array rsp+0x48 + 0x18, passed to 0970 and
        // 09f0; sub_1411eff00 gets &keyBuf and reads it there); it was a separate local, and 0970 was run on the header
        ResultArr& r = *reinterpret_cast<ResultArr*>(slf_v16 + 0x8 + 0x18);
        void* keyPair[2];  // src: GUESS (medium)
        unsigned hashed;  // src: GUESS (medium)
        keyBuf[0] = 0;
        keyBuf[1] = 0;
        keyCount = 0;
        BSTArrayBase_ctor(r.v18);
        keyPair[0] = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        keyPair[1] = &keyBuf[0];
        BSTArrayBase_InitialReserve(r.v18, keyPair, 0x20, 8);
        keyPair[0] = BSTArrayBase_IAllocatorFunctor_vftable;
        // context for the nav query (NavMesh::FindPreferredConnectedNavmeshInfosWithinRadius)
        BSNavmeshInfoMap* navCtx = (BSNavmeshInfoMap*)BSNavmeshInfoMap_pInstance;  // src: GUESS (medium)
        float scale = ((float (*)(void*))(*(const BSPathingCellManager_vtbl**)BSPathingCellManager_pInstance)->GetExteriorCellWidth)(BSPathingCellManager_pInstance);  // src: GUESS (low)
        BSNavmeshInfoMap_FindPreferredConnectedNavmeshInfosFromPoint(navCtx, entryList, ctx, scale, &keyBuf[0]);
        // for each collected key, hash it and walk its bucket chain looking for an exact key match
        for (size_t idx = 0; (unsigned)idx < r.v18[0]; idx = (unsigned)(idx + 1)) {  // src: GUESS (medium)
            unsigned key = **(unsigned**)&((Struct_14120a0b0_keyBuf_el*)keyBuf[1])[idx].navmeshInfo;  // src: GUESS (medium)
            BSCRC32_CRC_4Bytes(&hashed, key);
            char* bucket = (char*)table->entries;  // src: GUESS (medium)
            if (bucket) {
                Struct_14120a0b0_node* node = ARRAY_ELEMENT(Struct_14120a0b0_node, bucket, (hashed & (unsigned)(table->capacity - 1)));  // src: GUESS (medium)
                bool atEnd = node->next == nullptr;  // src: GUESS (medium)
                for (; !atEnd; atEnd = (char*)node == (char*)table->sentinel) {
                    if (node->key == key) {
                        // match: hand the matching element to the handler
                        BSTArrayBase_FindOrAppendU64(owner, (char*)ARRAY_ELEMENT(Struct_14120a0b0_keyBuf_el, keyBuf[1], idx));
                        break;
                    }
                    node = node->next;
                }
            }
        }
        if (keyBuf[1]) {
            BSScrapArrayAllocator_Deallocate(&keyBuf[0]);
            r.v18[0] = 0;
        }
    }
}
