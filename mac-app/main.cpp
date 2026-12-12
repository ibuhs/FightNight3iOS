// Windowed macOS host for the same translated code, for testing without a phone.

#include <rex/app/title_app.h>

#include "generated/default/fightnight3_init.h"
#include "renderer_options.h"

void StartInputScript();  // input_script.cpp

class FightNight3App : public rex::app::TitleApp {
 public:
  FightNight3App() : TitleApp("fightnight3", kPPCImageConfig) {
    fightnight3::PreferSynchronousShaderCompilation();
  }

 protected:
  rex::Result<void> OnTitleLaunch(rex::kernel::TitleRuntime& title) override {
    StartInputScript();
    return TitleApp::OnTitleLaunch(title);
  }
};

REX_TITLE_APP(FightNight3App)
