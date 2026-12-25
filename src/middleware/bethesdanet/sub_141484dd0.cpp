// name: UploadOperation::GetProgress  // src: GUESS (confidence: low) (1 when the operation is finished, else the part of the total that is no longer left)
// How much of the operation is done, from 0 to 1.
struct Operation {
    struct Vtbl {
        void* slots00[6];                     // 00
        bool (*IsFinished)(Operation* self);  // 30
    };
    const Vtbl* vtbl;                   // 00
    char unk08[0x10];                   // 08
};
struct Progress {  // the second base class of an operation
    char unk0000[0x50];                 // 0000
    unsigned long long bytesLeft;       // 0050
    char unk0058[0x1060];               // 0058
    unsigned long long bytes;           // 10B8
};

extern "C" float sub_141484dd0(Progress* self) {
    Operation* operation = (Operation*)((char*)self - sizeof(Operation));
    if (operation->vtbl->IsFinished(operation))
        return 1.0f;
    const unsigned long long bytes = self->bytes;
    return (float)(bytes - self->bytesLeft) / (float)bytes;
}
