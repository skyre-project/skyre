// name: bnet::Messages::Message::InitMembers  // src: GUESS (confidence: medium) (initializes embedded sub-structures and buffer pointer pairs)
// sub_14137cbe0: the constructor of a message of the game's news: empty lists and empty texts.
// The members are called after the JSON members that ConvertEntries (sub_141410d60) reads into them.
#include <intrin.h>
#include <new>
#include "bnet_support.h"

namespace {
// bnet::FixedString with its default constructor
template <size_t kRoom> struct Text : bnet::FixedString<kRoom> {
    __forceinline Text() {
        bnet::SetEmpty((bnet::Vector<char>*)this);
        this->length = 0;
        this->text[0] = 0;
        _ReadWriteBarrier();  // the original reads `first` again
        this->last = this->first;
    }
};

// bnet::FixedVector: its first items lie in the object itself; a new vector leaves their memory alone.
template <size_t kItemSize, size_t kInline> struct List {
    char* first = nullptr;              // 00  src: GUESS (high)
    char* last = nullptr;               // 08  src: GUESS (high)
    char* endOfBlock = nullptr;         // 10  src: GUESS (high)
    size_t size = 0;                    // 18  src: GUESS (high)
    char inlineItems[kInline][kItemSize];  // 20  src: GUESS (high)
    __forceinline List() {}
};

struct Message {
    List<0x60, 1> customChannelTags;    // 0000  src: EXE (JSON member custom_channel_tags)
    List<4, 2> platforms;               // 0080  src: EXE (JSON member platform)
    int version;                        // 00A8  src: EXE (JSON member version)
    List<0x968, 1> videos;              // 00B0  src: EXE (JSON member videos)
    List<0x970, 1> images;              // 0A38  src: EXE (JSON member images)
    Text<128> json;                     // 13C8  src: EXE (JSON member json)
    Text<64> title;                     // 1468  src: EXE (JSON member title)
    Text<64> entryTitle;                // 14C8  src: EXE (JSON member entry_title)
    Text<500> body;                     // 1528  src: EXE (JSON member body)
    Text<32> messageId;                 // 1740  src: EXE (JSON member message_id)
    unsigned long long createTime = 0;  // 1780  src: EXE (JSON member ctime)
    Text<36> createTimeText;            // 1788  src: EXE (JSON member ctime)
    unsigned long long updateTime = 0;  // 17D0  src: EXE (JSON member utime)
    Text<36> updateTimeText;            // 17D8  src: EXE (JSON member utime)
    unsigned long long startDate = 0;   // 1820  src: EXE (JSON member start_date)
    Text<36> startDateText;             // 1828  src: EXE (JSON member start_date)
    unsigned long long endDate = 0;     // 1870  src: EXE (JSON member end_date)
    Text<36> endDateText;               // 1878  src: EXE (JSON member end_date)
    __forceinline Message() {}
};
static_assert(offsetof(Message, videos) == 0xB0 && offsetof(Message, images) == 0xA38 && offsetof(Message, json) == 0x13C8, "Message layout");
static_assert(offsetof(Message, body) == 0x1528 && offsetof(Message, createTime) == 0x1780 && offsetof(Message, endDateText) == 0x1878, "Message layout");
static_assert(sizeof(Message) == 0x18C0, "Message layout");
}

extern "C" void* sub_14137cbe0(void* memory /* src: GUESS (medium) */) {
    return new (memory) Message;
}
