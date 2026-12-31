// name: SettingCollectionMap<Setting>::InsertSetting  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of SettingCollection<Setting>; the name our header has for it from CommonLib; LE: Add)
// sub_1401475f0 -- register a Setting in the owner's name->Setting hash map (map object at
// self+0x118: vptr[+8]=hash(key), [+0x10]=equal(a,b), [+0x18]=construct node; buckets +0x128,
// count +0x130, "keep first key" flag +0x138). Duplicate keys log an error and are rejected;
// a re-find path overwrites the value. Runs under TLS alloc-tag 0x66.
#include "engine_slots.h"
#include "types/GameSettingCollection.h"
#include "types/SettingT.h"
#include "mem_tag_aligned_stl_free.h"
#include "global_names.h"

extern "C" void sub_140fc22c0(const char* fmt, ...);       // logger (printf-style)
extern "C" const char str_1417e02b0[];                     // "DEFAULT: Setting key '%s' already used in map...."

struct Node { Node* next; const char* key; void* value; };
struct Map;
struct MapVT {
    void*    pad0;
    unsigned (*hash)(Map*, const char*);
    bool     (*equal)(Map*, const char*, const char*);
    void     (*construct)(Map*, Node*, const char*, void*);
};
struct Map {
    MapVT*  vt;
    void*   r8;
    Node**  buckets;     // +0x10
    int     count;       // +0x18
    char    pad[4];
    char    keepKey;     // +0x20
};

extern "C" void sub_1401475f0(GameSettingCollection* self, SettingT* setting) {
    AutoMemContext tag(MC_GAME_SETTINGS);
    if (setting) {
        const char* key = setting->name;
        if (key) {
            Map* m = (Map*)&self->settingsMap;
            unsigned h = ((unsigned int (*)(Map *, const char *))(*(NiTMapBase_vtbl**)m)->KeyToHashIndex)(m, key);  // class: GUESS (confidence: medium) (read, not recorded)
            for (Node* n = m->buckets[h]; n; n = n->next) {
                if (((bool (*)(Map *, const char *, const char *))(*(NiTMapBase_vtbl**)m)->IsKeysEqual)(m, key, n->key)) {  // class: GUESS (confidence: medium) (read, not recorded)
                    sub_140fc22c0(str_DEFAULTSettingKeyAlreadyUsedInMapSetting, setting->name);
                    return;
                }
            }
            key = setting->name;
            h = ((unsigned int (*)(Map *, const char *))(*(NiTMapBase_vtbl**)m)->KeyToHashIndex)(m, key);  // class: GUESS (confidence: medium) (read, not recorded)
            unsigned long long off = (unsigned long long)h * 8;
            for (Node* n = *(Node**)((char*)m->buckets + off); n; n = n->next) {
                if (((bool (*)(Map *, const char *, const char *))(*(NiTMapBase_vtbl**)m)->IsKeysEqual)(m, key, n->key)) {  // class: GUESS (confidence: medium) (read, not recorded)
                    if (!m->keepKey) n->key = key;
                    n->value = (char*)setting;
                    return;
                }
            }
            Node* node = (Node*)MMAlloc(0x18);
            ((void (*)(Map *, Node *, const char *, void *))(*(NiTMapBase_vtbl**)m)->SetValue)(m, node, key, (char*)setting);  // class: GUESS (confidence: medium) (read, not recorded)
            node->next = *(Node**)((char*)m->buckets + off);
            *(Node**)((char*)m->buckets + off) = node;
            m->count++;
        }
    }
}
