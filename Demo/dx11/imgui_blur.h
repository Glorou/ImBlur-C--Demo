#pragma once

#include "imgui.h"

extern "C" __declspec(dllexport) struct ID3D11Device;
extern "C" __declspec(dllexport) struct ID3D11DeviceContext;

namespace blur {
	extern "C" __declspec(dllexport) bool setup(ID3D11Device* device, ID3D11DeviceContext* device_context);
	extern "C" __declspec(dllexport) void destroy();

	extern "C" __declspec(dllexport) void process(ImDrawList* draw_list, ImGuiIO* io, int iterations = 4, float offset = 2.0f, float noise = 0.01f, float scale = 1.0f);
	extern "C" __declspec(dllexport) void render(ImDrawList* draw_list, ImGuiIO* io, const ImVec2 min, const ImVec2 max, ImU32 col, float rounding = 0.0f, ImDrawFlags draw_flags = 0);
	extern "C" __declspec(dllexport) void garbage_collect();

	extern "C" __declspec(dllexport) ImTextureID get_texture();
}
