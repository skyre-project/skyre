// name: BSSimpleList::CountItems  // src: GUESS (confidence: medium) (walks a next-linked list counting nodes with non-null item pointers; comment names BSSimpleList)
// Counts non-null items in a BSSimpleList
namespace {
struct ListNode {
    void* item;
    ListNode* next;
};
}  // namespace

extern "C" unsigned int sub_140241140(const ListNode* node) {
    unsigned int count = 0;
    for (; node; node = node->next) {
        if (node->item) {
            ++count;
        }
    }
    return count;
}
