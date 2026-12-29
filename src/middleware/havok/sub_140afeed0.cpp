// name: hkbHandIkSceneModifier::modify  // src: LE_MAP (?modify@hkbHandIkSceneModifier@@UAEXAAUhkbSceneCharacters@@M@Z, matched by vtable slot 0x3 of hkbHandIkSceneModifier)
// sub_140afeed0: iterates a scatter table and dispatches sub_140af9bc0 for each entry with a +0x48 object
#include <stdint.h>

namespace {
struct PairArg {
    uint64_t first;
    uint64_t second;
};

struct EntryKey {
    char pad[0x48];
    void* obj48;
};

struct HashEntry {
    EntryKey* key;
    PairArg* val;
};

struct HashTable {
    HashEntry* entries;
    uint32_t f8;
    int32_t maxIdx;
};
}

extern "C" void hkbHandIkDriver_doHandIk(void* obj, uint64_t context, uint64_t output, float timestep, bool isFixup);  // 140af9bc0

extern "C" void sub_140afeed0(void* a1, HashTable* sceneCharacters /* name src: FO4_PDB */, float timestep /* name src: FO4_PDB */) {
    (void)a1;
    int64_t maxIdx = sceneCharacters->maxIdx;
    int32_t idx = 0;
    if ((int32_t)maxIdx >= 0) {
        HashEntry* e = sceneCharacters->entries;
        for (int64_t i = 0; i <= maxIdx; ++i) {
            if ((int64_t)e->key != -1)
                break;
            ++idx;
            ++e;
        }
    }

    int32_t cur = idx;
    if (idx <= (int32_t)maxIdx) {
        do {
            HashEntry* base = sceneCharacters->entries;
            EntryKey* k = base[cur].key;
            PairArg* v = base[cur].val;
            void* obj = k->obj48;
            if (obj) {
                hkbHandIkDriver_doHandIk(obj, v->second, v->first, timestep, false);
            }
            int64_t maxCur = sceneCharacters->maxIdx;
            int32_t nextIdx = cur + 1;
            if (nextIdx <= (int32_t)maxCur) {
                int64_t c = nextIdx;
                HashEntry* e = &sceneCharacters->entries[c];
                do {
                    if ((int64_t)e->key != -1)
                        break;
                    ++nextIdx;
                    ++c;
                    ++e;
                } while (c <= maxCur);
            }
            cur = nextIdx;
        } while (cur <= (int32_t)sceneCharacters->maxIdx);
    }
}
