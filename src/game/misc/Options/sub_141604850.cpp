// name: Options::GetLastValue  // src: GUESS (confidence: low) (reads vector at +0x60, returns last element)
#include "types/OptionsValueList.h"
#include <stdint.h>
#include "types/Options.h"
#include "skd_ints.h"
extern "C" void sub_1415c1c10(unsigned int code);
extern "C" unsigned long long sub_1415ee420(const void* self, int v, long long, char flag);
extern "C" unsigned long long sub_141604850(Options* self /* src: GUESS (high) */) {
    sub_1415c1c10(0x1b);  // GetCodedResultList with code 0x1b
    // unk60 holds a container whose begin/end pointers are at +0 and +8
    OptionsValueList* container = self->unk60;  // src: GUESS (medium)
    s64 count = ((s64)container->count - (s64)container->data) >> 2;  // src: GUESS (medium) [retyped count -> s64: GUESS (confidence: low), read off the code]
    if ((unsigned long long)count <= 1)
        return sub_1415ee420(container, 0, 0, true);
    return sub_1415ee420(container, *(unsigned*)((char*)container->data + count * 4 - 8), 0, true);
}
