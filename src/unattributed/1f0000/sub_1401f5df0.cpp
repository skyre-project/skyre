// name: RegisterAttachTechniques  // src: GUESS (confidence: medium) (builds four BGS attach-technique singletons with thread-safe guards, then inserts each key/object pa)
// sub_1401f5df0: registers the four BGS attach-technique singletons (ParticleArray, HavokGeometry,
// NamedNode, MultiTechnique). Under allocation tag 0x5f, each technique object and its
// BSFixedString key are lazily built as thread-safe statics living at retail addresses, then
// sub_140fe0290(&key, &object) adds the pair to the attach-technique registry.
#include "mem_context.h"
#include "types/BGSMultiTechniqueAttach.h"
#include "attach_technique_statics.h"
#include "global_names.h"  // global names
extern "C" void BSTScatterTableBase_KillTable(void* table, void (*destroy)(void*), char flag);  // 1401f7340
extern "C" void EmptyFunction_f8070(void*);  // 1401f8070
extern "C" char DAT_1417fcb68[];  // BGSMultiTechniqueAttach vftable
extern "C" char DAT_1420791b0[];  // the mark for the end of a chain

namespace {
// The technique that attaches several others at once, with an empty map of what it attached.
struct MultiTechnique {
    alignas(8) unsigned char bytes[sizeof(BGSMultiTechniqueAttach)];
    __forceinline MultiTechnique() {
        BGSMultiTechniqueAttach* const technique = (BGSMultiTechniqueAttach*)bytes;
        *(const void**)technique = BGSMultiTechniqueAttach_vftable;
        technique->attachObjMap.capacity = 0;
        technique->attachObjMap.free = 0;
        technique->attachObjMap.good = 0;
        technique->attachObjMap.sentinel = DAT_1420791b0 + 0x38;  // 1420791e8
        technique->attachObjMap.entries = nullptr;
    }
    __forceinline ~MultiTechnique() {
        void* const map = &((BGSMultiTechniqueAttach*)bytes)->attachObjMap;
        *(const void**)bytes = BGSMultiTechniqueAttach_vftable;
        BSTScatterTableBase_KillTable((char*)map + 8, EmptyFunction_f8070, 1);
        BSTScatterTableBase_KillTable((char*)map + 8, EmptyFunction_f8070, 1);
        SKD_BY_ADDRESS(140fe0250)(this);
    }
};

__forceinline char InstantiateMultiTechnique() {
    static MultiTechnique technique;
    static StaticFixedName name("MultiTechnique");
    return SKD_BY_ADDRESS(140fe0290)(&name, &technique);
}
}

extern "C" void sub_1401f5df0(void) throw(...) {
    AutoMemContext tag(MC_GAME_EFFECTS);  // src: GUESS (medium) allocation tag for the attach-technique objects
    attach_technique::InstantiateParticleArray();
    attach_technique::InstantiateHavokGeometry();
    attach_technique::InstantiateNamedNode();
    InstantiateMultiTechnique();
}
