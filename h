<!DOCTYPE html>
<html lang="pt-BR">
<head>
  <meta charset="UTF-8">
  <meta name="viewport" content="width=device-width, initial-scale=1.0">
  <title>Memes do QUAENNEDY - Galeria</title>
  <link href="https://fonts.googleapis.com/css2?family=Inter:wght@300;400;600;700&display=swap" rel="stylesheet">
  <style>
    :root {
      --primary-orange: #ff6b35;
      --secondary-pink: #ff8cc8;
      --accent-yellow: #ffb347;
      --bg-light: #fafafa;
      --bg-dark: #1a1a1a;
      --text-light: #333;
      --text-dark: #f0f0f0;
      --card-light: #ffffff;
      --card-dark: #2d2d2d;
      --font-size: 16px;
    }

    * {
      margin: 0;
      padding: 0;
      box-sizing: border-box;
    }

    body {
      font-family: 'Inter', sans-serif;
      background-color: var(--bg-light);
      color: var(--text-light);
      font-size: var(--font-size);
      line-height: 1.6;
      transition: all 0.3s ease;
      overflow-x: hidden;
    }

    body.dark-theme {
      background-color: var(--bg-dark);
      color: var(--text-dark);
    }

    /* Header */
    .header {
      background: linear-gradient(135deg, var(--primary-orange), var(--secondary-pink), var(--accent-yellow));
      padding: 1rem 0;
      position: relative;
      overflow: hidden;
    }

    .header::before {
      content: '';
      position: absolute;
      top: 0;
      left: 0;
      right: 0;
      bottom: 0;
      background: url('data:image/svg+xml,<svg xmlns="http://www.w3.org/2000/svg" viewBox="0 0 100 100"><defs><pattern id="grain" width="100" height="100" patternUnits="userSpaceOnUse"><circle cx="25" cy="25" r="1" fill="white" opacity="0.1"/><circle cx="75" cy="75" r="1" fill="white" opacity="0.1"/><circle cx="50" cy="10" r="0.5" fill="white" opacity="0.05"/></pattern></defs><rect width="100" height="100" fill="url(%23grain)"/></svg>');
      pointer-events: none;
    }

    .nav-container {
      max-width: 1200px;
      margin: 0 auto;
      display: flex;
      justify-content: space-between;
      align-items: center;
      padding: 0 2rem;
      position: relative;
      z-index: 2;
    }

    .logo {
      font-size: 2.5rem;
      font-weight: 700;
      color: white;
      text-shadow: 2px 2px 4px rgba(0,0,0,0.3);
      letter-spacing: -1px;
    }

    .nav-menu {
      display: flex;
      gap: 2rem;
      list-style: none;
    }

    .nav-link {
      color: white;
      text-decoration: none;
      font-weight: 500;
      font-size: 1.1rem;
      padding: 0.5rem 1rem;
      border-radius: 25px;
      transition: all 0.3s ease;
      background: rgba(255,255,255,0.1);
      backdrop-filter: blur(10px);
    }

    .nav-link:hover, .nav-link:focus {
      background: rgba(255,255,255,0.2);
      transform: translateY(-2px);
      outline: none;
    }

    /* Hero Section */
    .hero {
      background: linear-gradient(45deg, var(--primary-orange), var(--secondary-pink), var(--accent-yellow), var(--primary-orange));
      background-size: 400% 400%;
      animation: gradientShift 8s ease infinite;
      padding: 4rem 2rem;
      text-align: center;
      position: relative;
      overflow: hidden;
    }

    @keyframes gradientShift {
      0% { background-position: 0% 50%; }
      50% { background-position: 100% 50%; }
      100% { background-position: 0% 50%; }
    }

    .hero-content {
      max-width: 800px;
      margin: 0 auto;
      position: relative;
      z-index: 2;
    }

    .hero-title {
      font-size: 3.5rem;
      font-weight: 700;
      color: white;
      margin-bottom: 1rem;
      text-shadow: 3px 3px 6px rgba(0,0,0,0.3);
      line-height: 1.2;
    }

    .hero-subtitle {
      font-size: 1.3rem;
      color: rgba(255,255,255,0.9);
      margin-bottom: 2rem;
      font-weight: 300;
    }

    /* Controls */
    .controls-section {
      background: var(--card-light);
      padding: 2rem;
      margin: 2rem auto;
      max-width: 1200px;
      border-radius: 20px;
      box-shadow: 0 10px 30px rgba(0,0,0,0.1);
      transition: all 0.3s ease;
    }

    body.dark-theme .controls-section {
      background: var(--card-dark);
      box-shadow: 0 10px 30px rgba(0,0,0,0.3);
    }

    .controls-title {
      text-align: center;
      font-size: 1.5rem;
      font-weight: 600;
      margin-bottom: 1.5rem;
      color: var(--primary-orange);
    }

    .controls {
      display: flex;
      justify-content: center;
      gap: 1rem;
      flex-wrap: wrap;
    }

    .control-btn {
      background: linear-gradient(135deg, var(--primary-orange), var(--secondary-pink));
      border: none;
      color: white;
      padding: 0.8rem 1.5rem;
      font-size: 1rem;
      font-weight: 600;
      border-radius: 25px;
      cursor: pointer;
      transition: all 0.3s ease;
      box-shadow: 0 4px 15px rgba(255,107,53,0.3);
      position: relative;
      overflow: hidden;
    }

    .control-btn:before {
      content: '';
      position: absolute;
      top: 0;
      left: -100%;
      width: 100%;
      height: 100%;
      background: linear-gradient(90deg, transparent, rgba(255,255,255,0.2), transparent);
      transition: left 0.5s;
    }

    .control-btn:hover:before {
      left: 100%;
    }

    .control-btn:hover, .control-btn:focus {
      transform: translateY(-3px);
      box-shadow: 0 6px 20px rgba(255,107,53,0.4);
      outline: none;
    }

    /* Gallery */
    .gallery-section {
      max-width: 1200px;
      margin: 0 auto;
      padding: 2rem;
    }

    .gallery-title {
      text-align: center;
      font-size: 2.5rem;
      font-weight: 700;
      margin-bottom: 3rem;
      background: linear-gradient(135deg, var(--primary-orange), var(--secondary-pink));
      -webkit-background-clip: text;
      -webkit-text-fill-color: transparent;
      background-clip: text;
    }

    .gallery {
      display: grid;
      grid-template-columns: repeat(auto-fit, minmax(300px, 1fr));
      gap: 2rem;
    }

    .gallery-item {
      background: var(--card-light);
      border-radius: 20px;
      overflow: hidden;
      box-shadow: 0 10px 30px rgba(0,0,0,0.1);
      transition: all 0.3s ease;
      position: relative;
    }

    body.dark-theme .gallery-item {
      background: var(--card-dark);
      box-shadow: 0 10px 30px rgba(0,0,0,0.3);
    }

    .gallery-item:hover {
      transform: translateY(-10px);
      box-shadow: 0 20px 40px rgba(0,0,0,0.2);
    }

    .gallery-item img {
      width: 100%;
      height: 250px;
      object-fit: cover;
      transition: transform 0.3s ease;
      cursor: pointer;
    }

    .gallery-item:hover img {
      transform: scale(1.05);
    }

    .gallery-item-content {
      padding: 1.5rem;
      text-align: center;
    }

    .gallery-item-title {
      font-size: 1.2rem;
      font-weight: 600;
      margin-bottom: 0.5rem;
      color: var(--primary-orange);
    }

    /* Modal */
    .modal {
      display: none;
      position: fixed;
      z-index: 1000;
      left: 0;
      top: 0;
      width: 100%;
      height: 100%;
      background-color: rgba(0,0,0,0.9);
      backdrop-filter: blur(5px);
    }

    .modal-content {
      position: absolute;
      top: 50%;
      left: 50%;
      transform: translate(-50%, -50%);
      max-width: 90vw;
      max-height: 90vh;
    }

    .modal-content img {
      width: 100%;
      height: auto;
      border-radius: 10px;
      box-shadow: 0 20px 60px rgba(0,0,0,0.5);
    }

    .close {
      position: absolute;
      top: 20px;
      right: 30px;
      color: white;
      font-size: 40px;
      font-weight: bold;
      cursor: pointer;
      transition: color 0.3s;
    }

    .close:hover {
      color: var(--secondary-pink);
    }

    /* Footer */
    .footer {
      background: linear-gradient(135deg, var(--primary-orange), var(--secondary-pink));
      color: white;
      text-align: center;
      padding: 2rem;
      margin-top: 4rem;
      font-size: 1.1rem;
      font-weight: 500;
    }

    /* Responsive */
    @media (max-width: 768px) {
      .nav-menu {
        display: none;
      }
      
      .hero-title {
        font-size: 2.5rem;
      }
      
      .logo {
        font-size: 2rem;
      }
      
      .controls {
        flex-direction: column;
        align-items: center;
      }
      
      .control-btn {
        width: 200px;
      }
    }

    /* Focus styles for accessibility */
    .control-btn:focus-visible,
    .nav-link:focus-visible,
    .gallery-item:focus-visible {
      outline: 3px solid var(--accent-yellow);
      outline-offset: 2px;
    }
  </style>
</head>
<body>
  <!-- Header -->
  <header class="header">
    <nav class="nav-container">
      <div class="logo">QUAENNEDY</div>
      <ul class="nav-menu">
        <li><a href="#inicio" class="nav-link">Início</a></li>
        <li><a href="#galeria" class="nav-link">Galeria</a></li>
        <li><a href="#contato" class="nav-link">Contato</a></li>
      </ul>
    </nav>
  </header>

  <!-- Hero Section -->
  <section class="hero" id="inicio">
    <div class="hero-content">
      <h1 class="hero-title">Memes do QUAENNEDY</h1>
      <p class="hero-subtitle">A coleção mais engraçada de memes selecionados especialmente</p>
    </div>
  </section>

  <!-- Controls Section -->
  <section class="controls-section">
    <h2 class="controls-title">Personalizar Experiência</h2>
    <div class="controls" aria-label="Controles de acessibilidade">
      <button class="control-btn" id="font-decrease" aria-label="Diminuir tamanho da fonte">Fonte A-</button>
      <button class="control-btn" id="font-reset" aria-label="Restaurar tamanho da fonte">Fonte Padrão</button>
      <button class="control-btn" id="font-increase" aria-label="Aumentar tamanho da fonte">Fonte A+</button>
      <button class="control-btn" id="toggle-theme" aria-label="Alternar tema claro e escuro">Tema Escuro</button>
    </div>
  </section>

  <!-- Gallery Section -->
  <section class="gallery-section" id="galeria">
    <h2 class="gallery-title">Galeria de Memes</h2>
    <div class="gallery" aria-label="Galeria de memes">
      <div class="gallery-item" tabindex="0">
        <img src="https://i.pinimg.com/736x/3d/3e/9c/3d3e9cbce2db56af2bfc47e7a72a7003.jpg" alt="Meme engraçado brasileiro sobre situações do dia a dia" />
        <div class="gallery-item-content">
          <h3 class="gallery-item-title">O Monstro do Matagal</h3>
          <p>aqui o maior monstro do matagal que arasta suas vitmas pro matagal. Aquele que ja rodou o mundo</p>
        </div>
      </div>
      
      <div class="gallery-item" tabindex="0">
        <img src="https://i.pinimg.com/736x/01/7d/ab/017dab1a049de60b9e44db2491912e21.jpg" alt="Meme hilário sobre cultura brasileira e expressões populares" />
        <div class="gallery-item-content">
          <h3 class="gallery-item-title">Chad Supremo</h3>
          <p>macaco chad</p>
        </div>
      </div>
      
      <div class="gallery-item" tabindex="0">
        <img src="https://i.pinimg.com/736x/39/ed/04/39ed04c1f6b965ffa8ae413795de70fb.jpg" alt="Meme divertido sobre costumes e tradições brasileiras" />
        <div class="gallery-item-content">
          <h3 class="gallery-item-title">O Peaksonaro</h3>
          <p>O maior inimigo do L o peaksonaro</p>
        </div>
      </div>
    </div>
  </section>

  <!-- Modal -->
  <div id="imageModal" class="modal">
    <span class="close">&times;</span>
    <div class="modal-content">
      <img id="modalImg" src="" alt="">
    </div>
  </div>

  <!-- Footer -->
  <footer class="footer" id="contato">
    <p>Criado por Kennedy Moura Guerra</p>
  </footer>

  <script>
    (function() {
      // Font size control
      const body = document.body;
      const fontDecreaseBtn = document.getElementById('font-decrease');
      const fontIncreaseBtn = document.getElementById('font-increase');
      const fontResetBtn = document.getElementById('font-reset');
      const toggleThemeBtn = document.getElementById('toggle-theme');

      const minFontSize = 12;
      const maxFontSize = 24;
      const baseFontSize = 16;
      let currentFontSize = baseFontSize;
      let isDarkTheme = false;

      function updateFontSize() {
        body.style.setProperty('--font-size', currentFontSize + 'px');
      }

      fontDecreaseBtn.addEventListener('click', () => {
        if (currentFontSize > minFontSize) {
          currentFontSize -= 2;
          updateFontSize();
        }
      });

      fontIncreaseBtn.addEventListener('click', () => {
        if (currentFontSize < maxFontSize) {
          currentFontSize += 2;
          updateFontSize();
        }
      });

      fontResetBtn.addEventListener('click', () => {
        currentFontSize = baseFontSize;
        updateFontSize();
      });

      // Theme toggle
      toggleThemeBtn.addEventListener('click', () => {
        body.classList.toggle('dark-theme');
        isDarkTheme = !isDarkTheme;
        toggleThemeBtn.textContent = isDarkTheme ? 'Tema Claro' : 'Tema Escuro';
      });

      // Modal functionality
      const modal = document.getElementById('imageModal');
      const modalImg = document.getElementById('modalImg');
      const closeModal = document.querySelector('.close');
      const galleryImages = document.querySelectorAll('.gallery-item img');

      galleryImages.forEach(img => {
        img.addEventListener('click', () => {
          modal.style.display = 'block';
          modalImg.src = img.src;
          modalImg.alt = img.alt;
        });
      });

      closeModal.addEventListener('click', () => {
        modal.style.display = 'none';
      });

      window.addEventListener('click', (event) => {
        if (event.target === modal) {
          modal.style.display = 'none';
        }
      });

      // Keyboard navigation for modal
      document.addEventListener('keydown', (event) => {
        if (event.key === 'Escape' && modal.style.display === 'block') {
          modal.style.display = 'none';
        }
      });

      // Smooth scroll for navigation
      document.querySelectorAll('.nav-link').forEach(link => {
        link.addEventListener('click', (e) => {
          e.preventDefault();
          const targetId = link.getAttribute('href');
          const targetSection = document.querySelector(targetId);
          if (targetSection) {
            targetSection.scrollIntoView({
              behavior: 'smooth'
            });
          }
        });
      });

      updateFontSize();
    })();
  </script>
</body>
</html>

