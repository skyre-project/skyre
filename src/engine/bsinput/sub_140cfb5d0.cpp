// name: BSInputEventQueue::AddDeviceConnectEvent  // src: GUESS (confidence: medium) (appends a connect event device, connected flag to the queue's linked list; bsinput folder; called fr)
// sub_140cfb5d0: BSInputEventQueue (DAT_14325a7d8 -> DAT_143275f70) add-device-connect-event: when the connect-event
// count (+0x14) is below the pool size (1), fill the next 0x20-byte DeviceConnectEvent of the pool at +0x338
// (device +8, connected byte +0x18) and append it to the queue's linked list (head +0x558, tail +0x560, link at
// event +0x10). The event address is recomputed from a re-read count, as retail.
namespace {
struct ConnectEvent {
    void* vtbl;
    int device;
    int eventType;
    ConnectEvent* next;
    unsigned char connected;
    char pad[7];
};
struct EventQueue {
    char pad0[0x14];
    unsigned connectCount;
    char pad18[0x338 - 0x18];
    ConnectEvent connectEvents[1];
    char pad358[0x558 - 0x358];
    ConnectEvent* head;
    ConnectEvent* tail;
};
static_assert(sizeof(ConnectEvent) == 0x20, "event size");
}

extern "C" void sub_140cfb5d0(EventQueue* self, int device /* src: GUESS (medium) */, unsigned char connected /* src: GUESS (medium) */) {
    if (self->connectCount < 1) {
        ConnectEvent& e = self->connectEvents[self->connectCount];  // src: GUESS (low)
        e.device = device;
        e.connected = connected;
        ConnectEvent* ev = &self->connectEvents[self->connectCount];  // src: GUESS (medium)
        if (!self->head)
            self->head = ev;
        if (self->tail)
            self->tail->next = ev;
        self->tail = ev;
        ev->next = 0;
        ++self->connectCount;
    }
}
