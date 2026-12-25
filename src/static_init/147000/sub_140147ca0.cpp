// name: SettingCollectionMap<Setting>::WriteAllSettings  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x8 of SettingCollection<Setting>; the name our header has for it from CommonLib)
// Writes every setting of the map to the open settings file. Returns false without a file or if a setting failed.
#include <stddef.h>

struct Setting;
struct SettingMapItem {    // NiTMapItem
    SettingMapItem* next;  // 00
    const char* key;       // 08
    Setting* setting;      // 10
};

struct SettingMap;
struct SettingMapVtbl {
    void* Destructor;                                          // 00
    int (*KeyToHashIndex)(SettingMap* self, const char* key);  // 08
};
struct SettingMap {              // NiTMap
    const SettingMapVtbl* vtbl;  // 00
    unsigned int bucketCount;    // 08
    SettingMapItem** buckets;    // 10
};

struct SettingMapCollection;
struct SettingMapCollectionVtbl {
    void* unk00[3];                                                      // 00
    bool (*WriteSetting)(SettingMapCollection* self, Setting* setting);  // 18
};
struct SettingMapCollection {              // SettingCollectionMap<Setting>
    const SettingMapCollectionVtbl* vtbl;  // 000
    char unk008[0x108];                    // 008
    void* file;                            // 110
    SettingMap settings;                   // 118
};
static_assert(offsetof(SettingMapCollection, file) == 0x110, "SettingCollectionMap layout");
static_assert(offsetof(SettingMapCollection, settings) == 0x118, "SettingCollectionMap layout");

// The first item in the buckets from `index` on.
static __forceinline SettingMapItem* FirstItemFrom(const SettingMap* map, unsigned int index) {
    for (; index < map->bucketCount; ++index) {
        if (map->buckets[index])
            return map->buckets[index];
    }
    return nullptr;
}

extern "C" bool sub_140147ca0(SettingMapCollection* self) {
    if (!self->file)
        return false;
    bool allWritten = true;
    SettingMap* map = &self->settings;
    SettingMapItem* item = FirstItemFrom(map, 0);
    while (item) {
        Setting* setting = item->setting;
        item = item->next ? item->next : FirstItemFrom(map, map->vtbl->KeyToHashIndex(map, item->key) + 1);
        if (setting)
            allWritten &= self->vtbl->WriteSetting(self, setting);
    }
    return allWritten;
}
