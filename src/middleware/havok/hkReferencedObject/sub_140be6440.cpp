// name: BShkbUtils::LoadRagdollOrRig  // src: GUESS (confidence: low) (makes the path from the character's string data, loads that file and puts the result into the character setup)
// sub_140be6440 -- build a path string from the anim graph, resolve it against a character's resource table and
// swap the resolved resource into the slot at (+0x50)->+0x20 (releasing the previous one). Returns whether one is set.
#include "types/hkbCharacterData.h"
#include "types/hkbCharacterStringData.h"
#include "types/hkbCharacterSetup.h"
#include "types/hkbCharacter.h"
#include "types/hkbProjectData.h"
#include "types/hkbProjectStringData.h"

extern "C" void BShkbUtils_BuildResourcePath(void*, unsigned long long, void*, void*);  // 140ec0e50
extern "C" void* sub_140be6520(void*, unsigned long long, void*, hkbCharacter*);
extern "C" void hkReferencedObject_AddReference(void*);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(void*);  // 140aa2770
extern "C" char desc_141b58020[];
namespace {
struct S {
    char buf[0x108];
    char* str;
    int n;
};
}
struct Opaque_140be6440_a;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140be6440_d;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" bool sub_140be6440(Opaque_140be6440_a* a, hkbProjectData* b, hkbCharacter* c, Opaque_140be6440_d* d) {
    hkbCharacterStringData* graph = (hkbCharacterStringData*)(char*)((hkbCharacterData*)(*(char**)&c->setup->data))->stringData;
    if (graph == 0) return false;
    S s;
    s.str = 0;
    s.n = 0;
    BShkbUtils_BuildResourcePath(a, *(unsigned long long*)&b->stringData->characterPath._data & ~1ULL, &s, d);
    void* name = desc_141b58020;
    if (s.str != 0) name = s.str;
    hkbCharacterSetup* slot = c->setup;
    void* r = sub_140be6520(name, (unsigned long long)graph->rigName._data & ~1ULL, d, c);
    if (r) hkReferencedObject_AddReference(r);
    if (slot->animationSkeleton) hkReferencedObject_RemoveReference(slot->animationSkeleton);
    *(void**)&slot->animationSkeleton = r;
    return *(void**)&c->setup->animationSkeleton != 0;
}
