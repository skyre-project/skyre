// name: bnet::SessionHolder::~SessionHolder  // src: GUESS (confidence: medium) (forwards (a1 + 8) to bnet::NotificationHolder::~NotificationHolder and returns its result (EH-wrapped thunk))
// sub_1413080a0: forwards (a1 + 8) to sub_141309010 and returns its result (EH-wrapped thunk).
extern "C" __int64 sub_141309010(void* p);

extern "C" __int64 sub_1413080a0(__int64 self /* src: GUESS (medium) */) {
    try {
        return sub_141309010((void*)(self + 8));
    } catch (...) {
        throw;
    }
}
