// name: GWaitable_SingleWaitHandler  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.821; declared void GWaitable_SingleWaitHandler(void *))

namespace {
// Struct_140d75f20_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d75f20_a1 {
    void* waitable;                        // 00  src: GUESS (low)
    void* event;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d75f20_a1) == 0x10, "Struct_140d75f20_a1 layout");
}
extern "C" __int64 GEvent_PulseEvent(void* p);  // 140d761f0

extern "C" __int64 sub_140d75f20(Struct_140d75f20_a1* pulseOwner /* src: GUESS (medium) */) {
    void* obj = pulseOwner->waitable;
    __int64 result = (*(__int64 (**)(void*))(*(char**)obj + 8))(obj);
    if ((char)result)
        return GEvent_PulseEvent(pulseOwner->event);
    return result;
}
