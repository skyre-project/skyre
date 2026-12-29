// name: MarketplaceDataProducer::HandleQueryEvent  // src: GUESS (confidence: low) (MarketplaceDataProducer::HandleEvent (sub_140591e90) passes the events it does not handle itself to it; kind 0x191 is an answer to one of the queries in the list at DAT_143210e40)
// sub_1405829a0: takes an answer of the Bethesda.net platform (a std::shared_ptr, which it lets go of at the end). An answer of
// kind 0x191 goes with its contents to the query of its id (sub_1405838b0), or to sub_140587640 when no query has that id;
// it counts as handled unless it failed, and result 0x1D counts as handled. Other kinds count as handled.
#include "bs_platform_event.h"
#include "global_names.h"  // global names

namespace {
// An answer to a query: the part all events have (platform::Event), with the id of the query; src: SHAPE
struct Struct_1405829a0_answer {
    int kind;  // 00
    unsigned char _pad_04[0x4];
    BSString name;                      // 08
    int result;                         // 18  0: done
    unsigned char _pad_1C[0x8];
    unsigned int id;  // 24  the query's  // src: GUESS (medium)
    unsigned char _pad_28[0x10];
    unsigned char contents[8];  // 38  passed on by address only
};
static_assert(offsetof(Struct_1405829a0_answer, name) == 0x8 && offsetof(Struct_1405829a0_answer, result) == 0x18 &&
                  offsetof(Struct_1405829a0_answer, id) == 0x24 && offsetof(Struct_1405829a0_answer, contents) == 0x38,
              "Struct_1405829a0_answer layout");

// A query that waits for its answer; src: SHAPE
struct Struct_1405829a0_query {
    unsigned char _pad_00[0x10];
    unsigned int id;  // 10  // src: GUESS (medium)
};
static_assert(offsetof(Struct_1405829a0_query, id) == 0x10, "Struct_1405829a0_query layout");
}  // namespace

extern "C" Struct_1405829a0_query** DAT_143210e40;  // src: GUESS (confidence: medium) (the queries that wait: first of a vector of pointers)
extern "C" Struct_1405829a0_query** DAT_143210e48;  // its end

extern "C" bool BSPlatform_IsErrorResult(int result);  // 140591b80: true for the results that count as failure
extern "C" void sub_1405838b0(void* query, const char* name, void* contents);
extern "C" void BSPlatform_NotifyUserContentEvent(unsigned int what, void* contents, unsigned int id, bool unk4);  // 140587640: the content the game has

extern "C" bool sub_1405829a0(platform::SharedEvent* event /* src: GUESS (high) */) {
    bool handled = true;  // src: GUESS (high)
    if (event->object->kind == 0x191) {
        platform::Pass(event, [&](platform::SharedEvent* copy) {
            auto* answer = reinterpret_cast<Struct_1405829a0_answer*>(copy->object);  // src: GUESS (high)
            handled = !BSPlatform_IsErrorResult(answer->result);
            if (answer->result == 0x1D)
                handled = true;
            const unsigned int id = answer->id;  // src: GUESS (high)
            Struct_1405829a0_query** it = g_StaticVector_Destroy_vector;  // src: GUESS (high)
            for (; it != g_ClearDeferredDeleteQueue_ptr; ++it) {
                if ((*it)->id == id)
                    break;
            }
            if (it != g_ClearDeferredDeleteQueue_ptr)
                sub_1405838b0(*it, TextOf(answer->name.text), answer->contents);
            else
                BSPlatform_NotifyUserContentEvent(0x32, answer->contents, id, true);
            platform::Release(copy);
        });
    }
    platform::Release(event);
    return handled;
}
