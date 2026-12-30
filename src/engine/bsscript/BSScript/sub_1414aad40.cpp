// name: BSScript_ProbeAndReserveRecord  // src: GUESS (confidence: low) (virtual probe on probeObj, then writes byte and advances buffer pointer at self+0x1000 only on zero )

namespace {
// Struct_1414aad40_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414aad40_self {
    unsigned char _pad_0[0x1000];
    unsigned long long outRecord;  // 1000  src: GUESS (low)
};
static_assert(sizeof(Struct_1414aad40_self) == 0x1008, "Struct_1414aad40_self layout");
}
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0: GetGlobalBSFixedString
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0: BSFixedString::operator=

// Probes a vtable slot, then writes a record at a1+0x1000 and returns (probe result == 0).
extern "C" bool sub_1414aad40(Struct_1414aad40_self* self /* src: GUESS (medium) */, void* probeObj /* src: GUESS (medium) */, unsigned int index /* src: GUESS (low) */, unsigned long long* outRecord /* src: GUESS (medium) */) {
    int probeResult = (*(int (**)(void*, unsigned int, unsigned long long))(*(char**)probeObj + 0x20))(  // src: GUESS (low)
        probeObj, index, self->outRecord);  // src: GUESS (medium)
    bool isZero = (probeResult == 0);  // src: GUESS (medium)
    if (probeResult) {
        *outRecord = 0;
        void* src = InputEvent_QUserEvent_7eed0();  // src: GUESS (low)
        BSFixedString_assign_b11e0(outRecord + 1, src);
    } else {
        // Store the probe result byte at the buffer slot, then publish the record.
        *((char*)self->outRecord + index) = probeResult;
        *outRecord = self->outRecord;
        void* src = InputEvent_QUserEvent_7eed0();  // src: GUESS (low)
        BSFixedString_assign_b11e0(outRecord + 1, src);
        self->outRecord += (unsigned int)(index + 1);
    }
    return isZero;  // src: GUESS (low)
}
