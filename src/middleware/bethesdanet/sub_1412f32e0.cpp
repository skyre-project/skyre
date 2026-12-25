// name: std::_Med3_unchecked  // src: GUESS (confidence: high) (sorts three events of which the second is the pivot of the sort)
// Puts three events into the order of their time; an event without one comes last.
struct Event {
    char unk00[0x18];                   // 00
    unsigned long long time;            // 18  0: none
};
extern "C" void std_swap_0x58(Event* a, Event* b);  // 1412f40f0: std::iter_swap

static __forceinline unsigned long long OrderOf(const Event* event) {
    return event->time ? event->time : ~0ull;
}

static __forceinline bool IsBefore(const Event* a, const Event* b) {
    return OrderOf(a) < OrderOf(b);
}

extern "C" void sub_1412f32e0(Event* first, Event* middle, Event* last) {
    if (IsBefore(middle, first))
        std_swap_0x58(middle, first);
    if (!IsBefore(last, middle))
        return;
    std_swap_0x58(last, middle);
    if (IsBefore(middle, first))
        std_swap_0x58(middle, first);
}
