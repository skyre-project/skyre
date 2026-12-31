// name: bnet::Client::StartOperation_Shared  // src: GUESS (confidence: low) (makes a new reference to the shared object of a3 and starts the operation with it)
// Starts an operation of a user among the jobs of the users.
#include <memory>
#include "bnet_service.h"

extern "C" void* sub_141386f00(bnet::CompositeJob* jobs, void* result, std::shared_ptr<void> session) throw(...);  // result: a bnet::AsyncOperationProxy

extern "C" void* sub_1412fae90(bnet::NetworkService* self, void* result, std::shared_ptr<void> session) throw(...) {
    sub_141386f00(&self->userJobs, result, session);
    return result;
}
