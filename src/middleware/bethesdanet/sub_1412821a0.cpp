// name: Json::Reader::~Reader  // src: GUESS (confidence: high) (the members of jsoncpp's Reader in its order: nodes, errors, document, positions, comments)
// Destroys a JSON parser: two texts, the list of errors and the stack of nodes.
#include "msvc_std.h"

extern "C" void operator_delete_sized(void* block);  // 1415a743c

// std::deque of MSVC 14: the items are in blocks, `map` points to them. One item or two fit into a block here.
template <class T, size_t kBlockSize>
struct Deque {
    void* proxy;                        // 00
    T** map;                            // 08
    size_t mapSize;                     // 10  a power of two
    size_t offset;                      // 18  of the first item
    size_t size;                        // 20

    __forceinline void DropLast() {
        if (--size == 0)
            offset = 0;
    }
    // ~deque, after the last item is gone
    __forceinline void FreeBlocks() {
        for (size_t i = mapSize; i != 0; --i) {
            if (map[i - 1])
                operator_delete_sized(map[i - 1]);
        }
        if (map)
            msvc::Deallocate(map, mapSize * sizeof(T*));
        mapSize = 0;
        map = nullptr;
        operator_delete_sized(proxy);
        proxy = nullptr;
    }
};
struct Error {
    int tokenType;                      // 00
    int pad04;                          // 04
    const char* start;                  // 08
    const char* end;                    // 10
    msvc::String message;               // 18
    const char* extra;                  // 38
};
static_assert(sizeof(Error) == 0x40, "Json::Reader::ErrorInfo layout");
struct Reader {
    Deque<void*, 2> nodes;              // 00
    Deque<Error, 1> errors;             // 28
    msvc::String document;              // 50
    const char* positions[5];           // 70
    msvc::String commentsBefore;        // 98
};
static_assert(sizeof(Deque<Error, 1>) == 0x28 && offsetof(Reader, document) == 0x50 && offsetof(Reader, commentsBefore) == 0x98, "Json::Reader layout");

extern "C" void sub_1412821a0(Reader* self) {
    self->commentsBefore.Tidy();
    self->document.Tidy();
    while (self->errors.size != 0) {
        size_t last = self->errors.offset + self->errors.size - 1;
        self->errors.map[last & (self->errors.mapSize - 1)]->message.Tidy();
        self->errors.DropLast();
    }
    self->errors.FreeBlocks();
    while (self->nodes.size != 0)
        self->nodes.DropLast();
    self->nodes.FreeBlocks();
}
