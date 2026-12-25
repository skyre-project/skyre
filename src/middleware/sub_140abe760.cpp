// name: hkAlgorithm::_sortList  // src: FO4_PDB (hkAlgorithm::_sortList, matching code, ; here for nodes that are sorted by their addresses)
// Sorts a linked list by merging runs that double in length.
namespace {
struct Node {
    Node* next;
};

struct Tail {  // where the next node of the result goes
    Node** link;
    __forceinline void Take(Node*& from, int& left) {
        *link = from;
        link = &from->next;
        --left;
        from = from->next;
    }
};
}

extern "C" Node* sub_140abe760(Node* list) {
    if (!list)
        return nullptr;
    for (int length = 1;; length *= 2) {
        Node* result = nullptr;
        Tail tail = {&result};
        int mergeCount = 0;
        for (Node* first = list; first;) {
            ++mergeCount;
            Node* second = first;
            int firstLeft = 0;
            while (firstLeft < length && second) {
                second = second->next;
                ++firstLeft;
            }
            int secondLeft = length;
            while (firstLeft > 0 && secondLeft > 0 && second) {
                if (first <= second)
                    tail.Take(first, firstLeft);
                else
                    tail.Take(second, secondLeft);
            }
            while (firstLeft > 0) tail.Take(first, firstLeft);
            while (secondLeft > 0 && second) tail.Take(second, secondLeft);
            first = second;
        }
        *tail.link = nullptr;
        if (mergeCount <= 1)
            return result;
        list = result;
    }
}
