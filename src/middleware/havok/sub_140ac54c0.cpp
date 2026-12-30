// name: hkMap0x10::insert_Multi_140ac54c0  // src: GUESS (confidence: medium) (adds a pair without looking for the same key and grows the table when it is more than half full)
// Open-addressing hash-table insert (linear probe, empty key == -1, 16-byte slots); grows via sub_140ac5be0.
#include "types/Struct_140ac4f50.h"
extern "C" void hkMapBase_resizeTable_c5be0(Struct_140ac4f50* self, unsigned newcap);  // 140ac5be0

extern "C" long long sub_140ac54c0(Struct_140ac4f50* map /* src: GUESS (low) */, long long key /* src: GUESS (low) */, long long payload /* src: GUESS (high) */) {
    Struct_140ac4f50* t = map;
    int used2 = (t->unk08 & 0x7fffffffu) * 2;
    int cap = t->unk0C;
    if (used2 > cap)
        hkMapBase_resizeTable_c5be0(map, 2 * cap + 2);
    unsigned mask = t->unk0C;
    long long* d = (long long*)map->unk00;
    unsigned idx = mask & (0x9E3779B1u * (unsigned)key);
    if (d[2 * idx] != -1) {
        do {
            idx = mask & (idx + 1);
        } while (d[2 * idx] != -1);
    }
    ++t->unk08;
    d[2 * idx] = key;
    long long* d2 = (long long*)map->unk00;
    d2[2 * idx + 1] = payload;
    return (long long)d2;
}
