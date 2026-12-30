// Opaque_140346d20_arg: an object the code only passes on; src: SHAPE (class not known)

namespace {
// Struct_1403477c0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403477c0_self {
    unsigned char _pad_0[0x60];
    unsigned char referencedObjects[0x8];  // 60  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1403477c0_self) == 0x68, "Struct_1403477c0_self layout");
}
struct Opaque_140346d20_arg;
// name: ReleaseIntrusiveNodeSlots  // src: GUESS (confidence: low) (loops draining a list at this+0x60, freeing head and tail nodes with sized deallocs)
// Loop-release of the two intrusive node slots at this+0x60 (sized frees 0x20/0x10).

// Opaque_1403477c0_head: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403477c0_head;

namespace {
// Struct_1403477c0_slots: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403477c0_slots {
    void* item;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403477c0_slots) == 0x10, "Struct_1403477c0_slots layout");
}
extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" unsigned char sub_140346b80(void* a);
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void BSSimpleList_SCRIPT_REFERENCED_OBJECT_RemoveAll(void* a, void* b, Opaque_140346d20_arg*);

extern "C" void sub_1403477c0(Struct_1403477c0_self* self /* src: GUESS (medium) */) {
    Struct_1403477c0_slots* slots = (Struct_1403477c0_slots*)&self->referencedObjects;  // src: GUESS (medium)
    if (slots) {
        while (!sub_140346b80(slots)) {
            Opaque_1403477c0_head* head = (Opaque_1403477c0_head*)slots->item;  // src: GUESS (medium)
            if (head) {
                FreeBlockAndNull(head);
                operator_delete_sized(head, 0x20);
            }
            Struct_1403477c0_slots* tail = (Struct_1403477c0_slots*)slots->next;  // src: GUESS (medium)
            if (tail) {
                slots->next = tail->next;
                slots->item = tail->item;
                tail->next = nullptr;
                BSSimpleList_SCRIPT_REFERENCED_OBJECT_RemoveAll(tail, nullptr, 0);
                operator_delete_sized(tail, 0x10);
            } else {
                slots->item = nullptr;
            }
        }
    }
}
