// NiControllerSequence: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiControllerSequence.h
#include "types/NiControllerSequence.h"
#include <string.h>
#include <stdint.h>
extern "C" __declspec(dllimport) int _stricmp(const char* a, const char* b);

// sub_140220ad0  name: NiControllerSequence::FindIDTagIndex  // src: GUESS (confidence: medium) (strcmp loop over IDTag names, returns item flag byte)
char NiControllerSequence::FindIDTagIndex(const char* name /* src: GUESS (high) */, uint32_t* outIndex /* src: GUESS (medium) */) {
    SKD_FN(140220ad0);
    uint32_t i = 0;  // src: GUESS (medium)
    if (!this->arraySize)
        return 0;
    for (;;) {
        // idTagArray items start with a tag name pointer, stride 0x28
        const char* idName = *(const char**)(*(char**)&this->idTagArray + 0x28 * (uint64_t)i);  // src: GUESS (medium)
        if (idName) {
            if (!_stricmp(idName, name))
                break;
        }
        i = i + 1;
        if (i >= this->arraySize)
            return 0;
    }
    if (outIndex)
        *outIndex = i;
    // interpArray item flag byte at +0x19, stride 0x20
    return *(char*)(*(char**)&this->interpArray + 0x20 * (uint64_t)i + 0x19);
}
