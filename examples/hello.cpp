#include <drogon/drogon.h>
using namespace drogon;

int main() {
    // Register a handler for "/hello"
    app().registerHandler("/hello",
        [](const HttpRequestPtr &req,
           std::function<void(const HttpResponsePtr &)> &&callback) {
            auto resp = HttpResponse::newHttpResponse();
            resp->setBody("Hello, Drogon! test");
            callback(resp);
        });

    // Add listener and run the app
    app().addListener("0.0.0.0", 8082);
    app().run();  // separate run call

    return 0;
}
