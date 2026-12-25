// name: Player::Add  // src: EXE ('Player::Add: persistentUUID string cannot be empty')
// Makes a player with the given identifier, puts him into the list of players under a new number and tells the server about him.
// Without an identifier there is no player, only a line in the log.
#include "bnet_inline_string.h"
#include "bnet_shared_ptr.h"
#include "bs_bnet_operation.h"
#include "global_names.h"  // global names

struct Player {
    char unk000[0x38];                       // 000
    bnet::InlineString<256> persistentUuid;  // 038
    int platform;                            // 148
    int unk14c;                              // 14c
};
static_assert(offsetof(Player, persistentUuid) == 0x38 && offsetof(Player, platform) == 0x148, "Player layout");
struct Node {  // of a std::map from a number to a player
    Node* left;                         // 00
    Node* parent;                       // 08
    Node* right;                        // 10
    char color;                         // 18
    char isNil;                         // 19  set only in the head node, which stands for the end
    char pad1a[6];                      // 1a
    unsigned long long key;             // 20
    msvc::SharedPointer player;         // 28
};
static_assert(offsetof(Node, key) == 0x20 && offsetof(Node, player) == 0x28, "Node layout");
struct Players {
    Node* head;                         // 00  left = first node, parent = root, right = last node
    size_t size;                        // 08
};
struct Allocator;

extern "C" int DAT_1420d5040;  // the number of the log channel "BDK Mods"
extern "C" unsigned long long DAT_1420d5e38;  // the next player's number
extern "C" char DAT_141ae724b[];  // std::piecewise_construct
extern "C" void bnet_Log_BDK_Internal(int level, const char* text, ...);  // 1412d7c70: log
extern "C" void bnet_ReportLog_bdk_internal(int level, const char* text, ...);  // 1412d7cb0: report, the same channel
extern "C" msvc::SharedPointer* std_allocate_shared(msvc::SharedPointer* result, Allocator* allocator);  // 141303660: std::allocate_shared
extern "C" size_t bnet_StringLength(const char* text);  // 14128eb90: strlen
extern "C" void FixedString_WarnUnless_5a220(bnet::InlineString<256>* self, bool condition, const char* message);  // 14125a220: warns unless the condition is met
extern "C" int crt_memcpy_s_07420(void* to, size_t room, const void* from, size_t size);  // 141307420: memcpy_s
extern "C" void* sub_1412fd130();  // the lock for the players
extern "C" void bnet_SharedMutex_lock(void* lock);  // 1413821f0: AcquireSRWLockExclusive
extern "C" void bnet_SharedMutex_unlock(void* lock);  // 141382250: ReleaseSRWLockExclusive
extern "C" Players* bnet_GetPlayerMap();  // 1412fc9c0: all players
extern "C" Node* std_map_bnet_User_Buynode(Players* self, const void* piecewise, const unsigned long long** key, const void* noArguments);  // 141302d60: _Buynode
extern "C" Node** std_Tree_Insert_hint_03290(Players* self, Node** result, Node* hint, const unsigned long long* key, Node* newNode);  // 141303290: _Insert_hint
extern "C" bnet::AsyncOperationProxy* bnet_Telemetry_SendUserCreated(void* player, bnet::AsyncOperationProxy* result);  // 141305df0: tells the server
extern "C" void std_shared_ptr_dtor_84e80(bnet::LinkNode* link);  // 141284e80: lets go of the running operation

static __forceinline Node* LowerBound(const Players* players, unsigned long long key) {
    Node* found = players->head;
    for (Node* node = found->parent; !node->isNil;) {
        if (node->key < key) {
            node = node->right;
        } else {
            found = node;
            node = node->left;
        }
    }
    return found;
}

// std::map::operator[]
static __forceinline msvc::SharedPointer* FindOrAdd(Players* players, const unsigned long long* key) {
    Node* node = LowerBound(players, *key);
    if (node == players->head || *key < node->key) {
        const unsigned long long* keyArgument = key;
        char noArguments[8];
        Node* newNode = std_map_bnet_User_Buynode(players, DAT_141ae724b, &keyArgument, noArguments);
        Node* inserted;
        std_Tree_Insert_hint_03290(players, &inserted, node, &newNode->key, newNode);
        node = inserted;
    }
    return &node->player;
}

extern "C" msvc::SharedPointer* sub_1413045f0(msvc::SharedPointer* result, const char* persistentUuid, int unk14c, int platform) {
    if (!persistentUuid || !persistentUuid[0]) {
        bnet::Log(g_bnet_ResultFromCoreError_int, bnet_Log_BDK_Internal, bnet_ReportLog_bdk_internal, 1, "Player::Add: persistentUUID string cannot be empty");
        result->object = nullptr;
        result->count = nullptr;
        return result;
    }
    msvc::SharedPointer shared;
    char allocator[8];
    std_allocate_shared(&shared, (Allocator*)allocator);
    Player* player = (Player*)shared.object;
    player->persistentUuid.Clear();
    bnet::AppendTextChecked(&player->persistentUuid, persistentUuid, bnet_StringLength(persistentUuid), {FixedString_WarnUnless_5a220, crt_memcpy_s_07420});
    player->platform = platform;
    player->unk14c = unk14c;

    void* lock = sub_1412fd130();
    if (lock)
        bnet_SharedMutex_lock(lock);
    const unsigned long long number = DAT_1420d5e38++;
    bnet::AssignShared(FindOrAdd(bnet_GetPlayerMap(), &number), &shared);
    bnet::AsyncOperationProxy operation;
    bnet_Telemetry_SendUserCreated(shared.object, &operation);
    std_shared_ptr_dtor_84e80(&operation.link);
    *result = shared;
    if (lock)
        bnet_SharedMutex_unlock(lock);
    return result;
}
