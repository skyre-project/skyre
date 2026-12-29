// name: bnet::Account::Retrieve  // src: GUESS (confidence: medium) (the task is bnet::Account::RetrieveTask)
// Starts the task that gets the account of a user. Without the library or without a session the operation fails at once.
#include "bnet_user_request.h"
#include "global_names.h"  // global names

using bnet::user_request::Operation;
using bnet::user_request::Source;

struct TaskList;  // the library's, only its address is passed on
struct AccountId;  // only passed on

extern "C" Operation* bnet_MakeOperation_AndQueueCallback_1f2c0(Operation* result, long long error, bnet::OwnedPointer* callback);  // 14131f2c0: an operation that has failed already
extern "C" void* bnet_Account_RetrieveTask_ctor(void* memory, const AccountId* account, void* unk, TaskList** list, bnet::OwnedPointer* callback);  // 1413b6370: the constructor
extern "C" void bnet_DeleteObject_1d7f0(void* task);  // 14131d7f0: deletes it
extern "C" void bnet_Client_QueueTask_1ef70(bnet::user_request::Service* service, Operation* result, bnet::OwnedPointer* task);  // 14131ef70: queues the task
extern "C" void* DAT_143358f98;  // what the lookup finds for a user without a session

extern "C" Operation* sub_141324660(Operation* result, unsigned long long user, const AccountId* account, const Source* source) {
    constexpr size_t kTaskSize = 0x178;
    constexpr size_t kTaskListOffset = 0x6B0;
    if (!bnet_Library_IsRunning()) {
        alignas(16) bnet::TemporaryPointer copy;  // 16-aligned in retail
        bnet_MakeOperation_AndQueueCallback_1f2c0(result, bnet::user_request::kNotRunning, source->vtbl->Clone(source, &copy));
        return result;
    }
    alignas(16) bnet::TemporaryPointer callback;  // 16-aligned in retail
    source->vtbl->Clone(source, &callback);
    ((bnet::Callback<bnet::OwnedPointer>*)callback.object)->params.userData = (void*)user;
    msvc::SharedPointer session;
    bnet_UserRegistry_Find(&session, user);
    if (g_bnet_Account_NoSession == session.object) {
        bnet_MakeOperation_AndQueueCallback_1f2c0(result, bnet::user_request::kNoSession, &callback);
    } else {
        auto* list = (TaskList*)((char*)bnet_GetGlobalContext()->service + kTaskListOffset);
        void* const memory = g_bnet_ModDetails_dtor_pItem(kTaskSize);
        bnet::TemporaryPointer task;
        task.object = bnet_Account_RetrieveTask_ctor(memory, account, nullptr, &list, &callback);
        task.deleter = bnet_DeleteObject_1d7f0;
        bnet_Client_QueueTask_1ef70(bnet_GetGlobalContext()->service, result, &task);
    }
    if (session.count)
        session.count->Release();
    return result;
}
