// name: OperationWatcher::Cancel  // src: GUESS (confidence: low) (stores "-1" as the result if there is none, tells the listener and forgets the operation)
// Ends the operation: without a result the text becomes "-1", then the listener gets it.
struct Listener {
    struct Vtbl {
        void* slots00[2];                                // 00
        void (*OnResult)(Listener* self, void* result);  // 10
    };
    const Vtbl* vtbl;
};
struct Watcher {
    void* unk00;                        // 00
    unsigned long long operation;       // 08
    void* unk10;                        // 10
    char result[0x10];                  // 18
    unsigned resultCount;               // 28
    char unk2c[0x54];                   // 2c
    Listener* listener;                 // 80
};
static_assert(sizeof(Watcher) == 0x88, "Watcher layout");
extern "C" void BSPlatform_BSBlacklist_AddContentId(Watcher* self, const char* text);  // 1412b8440: adds a result

extern "C" void sub_1412b88c0(Watcher* self) {
    if (self->resultCount == 0)
        BSPlatform_BSBlacklist_AddContentId(self, "-1");
    if (self->listener)
        self->listener->vtbl->OnResult(self->listener, self->result);
    self->operation = ~0ull;
}
