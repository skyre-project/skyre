// name: GResourceFormatter::Convert  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.721; declared void GResourceFormatter::Convert(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// Lazy-cached 16-byte query at +0x38 via vtable slot 2 of object at +0x30; sets done flag at +0x10.
#include "types/GResourceFormatter.h"

struct Pair16 {
    unsigned long long lo, hi;
};
extern "C" long long sub_140d71610(GResourceFormatter* self) {
    if (!self->IsConverted) {
        void* pRP = self->pRP;
        long long result = 0;
        unsigned resultType = 0;
        unsigned long long unusedLength = 0;
        (void)unusedLength;
        if (pRP) {
            Pair16 pair;
            result = ((long long (*)(void*, Pair16*, void*, unsigned*))(*(void***)pRP)[2])(pRP, &pair, &self->Value, &resultType);
            Pair16 convertedText = pair;
            self->IsConverted = 1;
            *(Pair16*)&self->Result_pStr = convertedText;
        } else {
            self->IsConverted = 1;
            Pair16 z = {0, 0};
            *(Pair16*)&self->Result_pStr = z;
        }
        return result;
    }
    return 0;
}
