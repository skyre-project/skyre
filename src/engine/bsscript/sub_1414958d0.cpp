// name: BSScript::ObjectTypeInfo::LinearSearch<BSScript::ObjectTypeInfo::UserFlagInfo>  // src: FO4_PDB (??$LinearSearch@VUserFlagInfo@ObjectTypeInfo@BSScript@@@ObjectTypeInfo@BSScript@@AEBAPEBVUserFlagInfo@01@PEBV201@IPEBD@Z, best candidate within its source file (tools: small pool), confidence: low: score 10.6, 4.3 above the next one)
// sub_1414958d0: scan a tagged pointer array for the first case-insensitive name match (returns slot or null)
#include <string.h>
#include "types/BSScript__ObjectTypeInfo.h"
#include <stdint.h>

extern "C" void** sub_1414958d0(BSScript__ObjectTypeInfo* ctx /* src: GUESS (low) */, void** slots /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */, const char* name /* src: GUESS (medium) */) {
    void** result = 0;  // src: GUESS (high)
    void** cur = slots;  // src: GUESS (high)
    void** end = slots + count;  // src: GUESS (high)
    if (slots != end) {
        do {
            if (result)
                break;
            // entries are tagged pointers; bit 0 is masked off before comparing the name
            if (!_stricmp((const char*)((uintptr_t)*cur & ~(uintptr_t)1), name))
                result = cur;
            ++cur;
        } while (cur != end);
    }
    return result;
}
