#include "types/PackageTarget.h"
// name: PackageTarget::GetTargRefAlias  // src: GUESS (confidence: high) (returns the target value only for type 4 alias, else -1; package procedures use it as alias id)
// sub_1404a5b60: returns uint32 at +0x8 if byte at +0x0 is 4, else 0xFFFFFFFF

extern "C" unsigned int sub_1404a5b60(const PackageTarget* record /* src: GUESS (low) */) {
    if ((const char)record->targType == 4)
        return (const unsigned int)record->interruptTarg;
    return 0xFFFFFFFFu;
}
