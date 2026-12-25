// name: DownloadOperation::GetProgress  // src: GUESS (confidence: low) (1 without anything left, else 1 minus the part of the total that is left)
// How much of the operation is done, from 0 to 1.
struct Source {
    struct Vtbl {
        void* slots00[10];                            // 00
        unsigned long long (*GetSize)(Source* self);  // 50
    };
    const Vtbl* vtbl;  // 00
};
struct Operation {
    char unk00[0x48];                       // 00
    Source* source;                         // 48
    char unk50[0x20];                       // 50
    volatile unsigned long long bytesLeft;  // 70  another thread counts it down
};

extern "C" float sub_1413dd7a0(Operation* self) {
    Source* source = self->source;
    if (self->bytesLeft == 0)
        return 1.0f;
    const float bytesLeft = (float)self->bytesLeft;
    return 1.0f - bytesLeft / (float)source->vtbl->GetSize(source);
}
