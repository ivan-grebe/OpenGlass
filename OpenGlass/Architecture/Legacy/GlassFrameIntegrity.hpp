#pragma once
#include "framework.hpp"
#include "cpprt.hpp"
#include "GlassEngine.hpp"

namespace OpenGlass::uDWM
{
	struct CTopLevelWindow;
}

namespace OpenGlass::GlassFrameIntegrity
{
	// A custom title bar removes the window's top non-client area, which cuts the
	// top edge off the classic frame. While alive, this lends such a window a
	// negative top outside margin so the native top frame parts and their glass
	// are laid out above the window, one bottom-border thickness tall. Only frame
	// layout sees it: caption buttons, text, thumbnails and capture bounds keep
	// the native margin.
	class CutOffFrameTopScope
	{
	public:
		explicit CutOffFrameTopScope(uDWM::CTopLevelWindow* window);
		~CutOffFrameTopScope();
		CutOffFrameTopScope(const CutOffFrameTopScope&) = delete;
		CutOffFrameTopScope& operator=(const CutOffFrameTopScope&) = delete;
	private:
		int* m_outsideTop{};
	};

	void Update(GlassEngine::UpdateType type);
	void Startup();
	void Shutdown();
	void Cleanup();
}
