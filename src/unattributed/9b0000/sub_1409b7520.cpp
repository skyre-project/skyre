// name: BSTHashMapBase<unsigned int,SkyrimScript::FragmentSystem::TopicInfoFragments>::GetAt  // src: GUESS (confidence: high) (looks up an id and copies the script pointer plus begin and end function names; topic info getters call it)
#include "hash_map.h"
#include "types/_nested.h"

extern "C" void BSScript_BoundScript_DecRef(void* self) throw(...);  // 140630200

namespace {
struct BoundScript {
    volatile long references;         // 00

    __forceinline void AddRef() { _InterlockedIncrement(&references); }
};

__forceinline void ReleaseScript(BoundScript* script) { BSScript_BoundScript_DecRef(script); }

struct TopicInfoFragments {
    hash_map::Ref<BoundScript, ReleaseScript> script;  // 00  src: GUESS (low)
    hash_map::StringKey beginFunction;                 // 08  src: GUESS (low)
    hash_map::StringKey endFunction;                   // 10  src: GUESS (low)
};
}

extern "C" bool sub_1409b7520(clib::BSTScatterTable* self /* src: GUESS (medium) */, int* key /* src: GUESS (medium) */, TopicInfoFragments* dst /* src: GUESS (medium) */) {
    return hash_map::TableOf<int, TopicInfoFragments>(*self).GetAt(*key, *dst);
}
