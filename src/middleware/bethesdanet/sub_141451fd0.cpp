// name: std::_Uninitialized_move  // src: GUESS (confidence: medium) (move-constructs 0x60-byte records into new memory)
// Moves the records [first, last) to `target`, which is not initialised yet. Returns the end of the new records.
struct NamedRecord {
    void* unk00;                        // 00
    char text[0x58];                    // 08  a bounded string that can move to the heap
};
static_assert(sizeof(NamedRecord) == 0x60, "NamedRecord size");

extern "C" void FixedString_FixedString_Move_525a0(void* text, void* other);  // 1414525a0: the text's move constructor
extern "C" void std_Destroy_range_50410(NamedRecord* first, NamedRecord* last, void* allocator);  // 141450410: destroys the records [first, last)

extern "C" NamedRecord* sub_141451fd0(NamedRecord* first, NamedRecord* last, NamedRecord* target, void* allocator) {
    for (NamedRecord* source = first; source != last; ++source, ++target) {
        target->unk00 = source->unk00;
        FixedString_FixedString_Move_525a0(target->text, source->text);
    }
    std_Destroy_range_50410(target, target, allocator);  // the guard that would destroy a half-built copy; its range is empty here
    return target;
}
