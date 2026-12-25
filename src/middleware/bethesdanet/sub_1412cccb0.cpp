// name: DependencyList::Add  // src: GUESS (confidence: low) (finds two nodes by name and adds the second to the vector of the first)
// Finds an entry of each list by its name and tells the first one about the second.
#include "bnet_containers.h"

struct Content;
struct Group {
    char unk00[0x28];                   // 00
    bnet::Vector<Content*> members;     // 28
    void* unk40;                        // 40  set: the group is closed
};
static_assert(offsetof(Group, unk40) == 0x40, "Group layout");
struct Lists {
    char unk00[0x28];                   // 00
    void* contents;                     // 28
    void* groups;                       // 30
};
extern "C" Group* sub_1412ce3f0(const char* name, void* groups);
extern "C" Content* FindNodeByName(const char* name, void* contents);  // 1412ce390
extern "C" void vector_Emplace_reallocate_cd7b0(bnet::Vector<Content*>* self, Content** place, Content* const* item);  // 1412cd7b0: _Emplace_reallocate

extern "C" void sub_1412cccb0(const Lists* self, const char* groupName, const char* contentName) {
    Group* group = sub_1412ce3f0(groupName, self->groups);
    if (!group || !self->contents)
        return;
    Content* content = FindNodeByName(contentName, self->contents);
    if (!content || group->unk40)
        return;
    bnet::Vector<Content*>* members = &group->members;
    if (members->endOfBlock == members->last)
        vector_Emplace_reallocate_cd7b0(members, members->last, &content);
    else
        *members->last++ = content;
}
