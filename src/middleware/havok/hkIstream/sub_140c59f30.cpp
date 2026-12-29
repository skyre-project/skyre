// name: hkIstream::operator>>(hkBool &)  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.667; declared hkIstream & hkIstream::operator>>(hkBool &))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkStreamReader.h"
#include "types/hkIstream.h"
#include <intrin.h>
#include "global_names.h"

extern "C" void hkIstream_eatwhite(char* p);  // 140c5a560
extern "C" void hkString_strNcmp(char* a, char* b, char* c);  // 140aa5920
extern "C" char DAT_1419bf180[];
extern "C" char DAT_1419bf188[];

typedef int (*cmp4_fn)(char*, char*, char*);

extern "C" void* sub_140c59f30(hkIstream* self /* src: GUESS (medium) */, unsigned char* out /* src: GUESS (medium) */) {
    unsigned char buf[8];
    int numRead;
    __int64 whitespaceMask;
    hkIstream_eatwhite((char*)(void*)self->streamReader);
    self->streamReader->setMark(6);
    numRead = self->streamReader->read((char*)buf, 6);
    whitespaceMask = 0x100002600LL;
    if (numRead >= 4 && !((cmp4_fn)hkString_strNcmp)((char*)buf, str_true_2, (char*)4) && (numRead == 4 || (buf[4] <= 0x20 && _bittest64(&whitespaceMask, buf[4])))) {
        *out = 1;
        self->streamReader->rewindToMark();
        self->streamReader->skip(4);
    } else if (numRead >= 5 && !((cmp4_fn)hkString_strNcmp)((char*)buf, str_false_2, (char*)4) && (numRead == 5 || (buf[5] <= 0x20 && _bittest64(&whitespaceMask, buf[5])))) {
        *out = 0;
        self->streamReader->rewindToMark();
        self->streamReader->skip(5);
    } else {
        self->streamReader->rewindToMark();
    }
    return self;
}
