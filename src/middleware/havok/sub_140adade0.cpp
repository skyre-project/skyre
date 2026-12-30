// name: hkbWorld::updateAllCharacters  // src: LE_MAP (?updateAllCharacters@hkbWorld@@IAEXM@Z, matched by call graph: the one unmatched caller of a matched callee)
#include "types/Struct_140ada580.h"
#include "types/Struct_140ad9980.h"
#include "types/hkbContext.h"
extern "C" void hkbWorld_updateCharacter(float, void*, void*, void*);  // 140adae70

// sub_140adade0: for each 0x50-byte element of the array at self+0x140, call sub_140adae70(f, elem, elem->ptr, self).
extern "C" Struct_140ada580* sub_140adade0(Struct_140ad9980* self, float f) {
    Struct_140ada580* result = (Struct_140ada580*)self->workingData;
    int i = 0;
    if (result->characterCount > 0) {
        long long off = 0;
        do {
            char* base = *(char**)self->workingData;
            hkbWorld_updateCharacter(f, (char*)&((hkbContext*)base)[i], *(void**)(base + off), self);
            result = (Struct_140ada580*)self->workingData;
            off += 0x50;
            ++i;
        } while (i < result->characterCount);
    }
    return result;
}
