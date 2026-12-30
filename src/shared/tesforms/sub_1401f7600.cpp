// name: BSVisit::TraverseScenegraphAVObjects<BGSParticleArrayAttach::AttachNodeVisitor>  // src: FO4_PDB (BSVisit::TraverseScenegraphAVObjects<BGSParticleArrayAttach::AttachNodeVisitor>, confidence: medium; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 1.36; callees same 0, other 1)
#include "skd_ints.h"
#include "global_names.h"  // global names
struct NiNode;
// name: BSVisit::TraverseScenegraphAVObjects<BGSParticleArrayAttach::AttachNodeVisitor>  // src: FO4_PDB (??$TraverseScenegraphAVObjects@VAttachNodeVisitor@BGSParticleArrayAttach@@@BSVisit@@YA?AW4BSVisitControl@0@PEAVNiAVObject@@AEAVAttachNodeVisitor@BGSParticleArrayAttach@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 10.2, 7.2 above the next one)
// sub_1401f7600 (SkyrimSE.exe 1.7.104.0): find p1[2] in global id table DAT_1421a3d88 (count DAT_1421a3d98); if absent, apply g(elem,p1) over *p2's list; then recurse over p1's children (vtbl[3]) mirroring sub_140201d80

// Opaque_1401f7600_child: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401f7600_child;

namespace {
// Struct_1401f7600_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401f7600_owner {
    void* list;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1401f7600_owner) == 0x8, "Struct_1401f7600_owner layout");
}

namespace {
// Struct_1401f7600_form: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401f7600_form {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* name;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401f7600_form) == 0x18, "Struct_1401f7600_form layout");
}

namespace {
// Struct_1401f7600_childList: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401f7600_childList {
    unsigned char _pad_0[0x118];
    void* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (low)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_1401f7600_childList) == 0x128, "Struct_1401f7600_childList layout");
}

namespace {
// Struct_1401f7600_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401f7600_list {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1401f7600_list) == 0x20, "Struct_1401f7600_list layout");
}
extern "C" unsigned int DAT_1421a3d98;
extern "C" char DAT_1421a3d88[];
extern "C" NiNode* BSPSysArrayEmitter_Add(void*, void*);  // 140fe1270
extern "C" unsigned long long sub_1401f7600(Struct_1401f7600_form* form /* src: GUESS (medium) */, Struct_1401f7600_owner* owner /* src: GUESS (medium) */) {
    typedef void* (*fn_t)(void*);
    unsigned long long result = 0;  // src: GUESS (medium)
    if (form == 0) return 0;
    unsigned int tableIndex = 0xffffffffu;  // src: GUESS (medium)
    unsigned long long idx = 0;  // src: GUESS (low)
    // linear search of the global id table for form's id (form[2])
    if (g_BGSParticleArrayAttach_Init_BSTArrayBase != 0) {
        unsigned int nextIdx;  // src: GUESS (low)
        do {
            if (tableIndex != 0xffffffffu) break;
            nextIdx = (unsigned int)idx + 1;
            tableIndex = idx;
            if (((long long*)BSTArray_BSFixedString_BSTArrayHeapAllocator_BGSParticleArrayAttach_ExcludeListA)[idx] != (long long)form->name) tableIndex = 0xffffffffu;
            idx = nextIdx;
        } while (nextIdx < g_BGSParticleArrayAttach_Init_BSTArrayBase);
    }
    // not found in the table: apply the callback over the owner's list
    if (g_BGSParticleArrayAttach_Init_BSTArrayBase <= tableIndex) {
        Struct_1401f7600_list* list = (Struct_1401f7600_list*)owner->list;  // src: GUESS (medium)
        idx = 0;
        if (list->count != 0) {
            unsigned int nextElem;  // src: GUESS (low)
            do {
                BSPSysArrayEmitter_Add(((void**)list->entries)[idx], form);
                list = (Struct_1401f7600_list*)owner->list;
                nextElem = (unsigned int)idx + 1;
                idx = nextElem;
            } while (nextElem < list->count);
        }
    }
    // recurse over child forms (vtbl slot 3 returns the child container)
    Struct_1401f7600_childList* childList = (Struct_1401f7600_childList*)((fn_t)(((void**)form->unk00))[3])(form);  // src: GUESS (medium)
    if (childList != 0) {
        unsigned short childCount = childList->childCount;  // src: GUESS (medium)
        idx = 0;
        u64 childOff = 0;  // src: GUESS (medium)
        unsigned int childI = 0;  // src: GUESS (medium)
        result = 0;
        if (childCount != 0) {
            do {
                if ((int)idx == 1) return idx;
                Opaque_1401f7600_child* child = (Opaque_1401f7600_child*)*(void***)((char*)childList->children + childOff);  // src: GUESS (medium)
                result = sub_1401f7600((Struct_1401f7600_form*)child, owner);
                unsigned int nextChildI = childI + 1;  // src: GUESS (low)
                idx = result & 0xffffffffu;
                childOff += 8;
                childI = nextChildI;
            } while (childI < childCount);
        }
    }
    return result;
}
