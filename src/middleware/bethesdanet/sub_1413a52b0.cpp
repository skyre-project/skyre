// name: DownloadOperation::GetProgress  // src: GUESS (confidence: low) (returns 1 when the operation is finished, else a fraction that stays below 1)
// How much of the operation is done, from 0 to 1. It only becomes 1 when the operation says that it is finished.
#include "global_names.h"  // global names
struct Operation {
    struct Vtbl {
        void* slots00[6];                     // 00
        bool (*IsFinished)(Operation* self);  // 30
    };
    const Vtbl* vtbl;                   // 000
    char unk008[0x118];                 // 008
};
struct Progress {  // the second base class of an operation
    char unk00[0x40];                   // 00
    float fraction;                     // 40
};

extern "C" float DAT_141b5be28;  // 1.0
extern "C" float DAT_141869dec;  // 0.95, the most that an unfinished operation shows

extern "C" float sub_1413a52b0(Progress* self) {
    Operation* operation = (Operation*)((char*)self - sizeof(Operation));
    if (operation->vtbl->IsFinished(operation))
        return kFloat_1_copy10;
    const float highest = kMaxUnfinishedProgress;
    return self->fraction > highest ? highest : self->fraction;
}
