#include "overlay_ui.h"

namespace UI {
    void DrawOverlay() {
        ImGui::SetNextWindowSize(ImVec2(300, 150));
        ImGui::Begin("Network Status", nullptr, ImGuiWindowFlags_NoMove | ImGuiWindowFlags_NoResize);
        
        if (ImGui::Button("Connect to Server")) {
            // Trigger connection logic here
        }
        
        ImGui::TextColored(ImVec4(0.0f, 0.6f, 0.0f, 1.0f), "Status: Connected");
        ImGui::End();
    }
}